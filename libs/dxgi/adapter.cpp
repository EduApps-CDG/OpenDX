#include "swapchain.hpp"
#include <dxgi1_5.h>
#include <opendx.h>

#include <algorithm>
#include <atomic>
#include <cwchar>
#include <new>
#include <vector>
#include <xf86drm.h>

namespace {

constexpr IID unknown{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};

/** Checks a GUID using explicit fields to avoid the OpenDX ABI's host padding. */
bool sameIid(REFIID iid, const IID& candidate) {
    return iid && iid->Data1 == candidate.Data1 && iid->Data2 == candidate.Data2 &&
           iid->Data3 == candidate.Data3 && std::equal(iid->Data4, iid->Data4 + 8, candidate.Data4);
}

/** Enumerates the renderable PCI adapters in the runtime's configured order. */
std::vector<DXGI_ADAPTER_DESC1> discover() {
    std::vector<DXGI_ADAPTER_DESC1> result;
    auto* runtime = OpenDX::getInstance();
    // A missing runtime has no opened display or render devices.
    if (!runtime) return result;
    // getDevice returns an invalid descriptor at the end of runtime enumeration.
    for (int i = 0; ; ++i) {
        const int fd = runtime->getDevice(i).fd;
        // Enumerate a snapshot rather than keeping borrowed file descriptors.
        if (fd < 0) break;
        drmDevicePtr adapter = nullptr;
        // Revision and subsystem IDs are recorded when the kernel reports them.
        if (drmGetDevice2(fd, DRM_DEVICE_GET_PCI_REVISION, &adapter)) continue;
        // The first implementation identifies PCI render nodes.
        if (adapter->bustype != DRM_BUS_PCI || !(adapter->available_nodes & (1 << DRM_NODE_RENDER))) {
            drmFreeDevice(&adapter);
            continue;
        }
        const auto pci = *adapter->businfo.pci;
        const auto id = *adapter->deviceinfo.pci;
        drmFreeDevice(&adapter);
        DXGI_ADAPTER_DESC1 desc{};
        desc.VendorId = id.vendor_id;
        desc.DeviceId = id.device_id;
        desc.SubSysId = (static_cast<UINT>(id.subdevice_id) << 16) | id.subvendor_id;
        desc.Revision = id.revision_id;
        desc.AdapterLuid = {static_cast<UINT>(pci.bus) << 8 | static_cast<UINT>(pci.dev) << 3 | static_cast<UINT>(pci.func), pci.domain};
        std::swprintf(desc.Description, std::size(desc.Description), L"DRM PCI adapter %04x:%04x",
                      desc.VendorId, desc.DeviceId);
        result.push_back(desc);
    }
    return result;
}

class Adapter final : public IDXGIAdapter1 {
    /** Retains the factory as long as the adapter can return its parent. */
    public:Adapter(IDXGIFactory1& owner, const DXGI_ADAPTER_DESC1& description)
        : owner(owner), description(description) {
        owner.AddRef();
    }

    /** Releases the factory reference acquired at construction. */
    public:~Adapter() { owner.Release(); }

    /** Returns one reference for every supported standard base interface. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        // Output must be null for a failed interface query.
        if (!output) return E_POINTER;
        *output = nullptr;
        // These base interfaces share the same COM address.
        if (!sameIid(iid, unknown) && !sameIid(iid, IID_IDXGIObject) &&
            !sameIid(iid, IID_IDXGIAdapter) && !sameIid(iid, IID_IDXGIAdapter1)) return E_NOINTERFACE;
        *output = static_cast<IDXGIAdapter1*>(this);
        AddRef();
        return S_OK;
    }

    /** Retains this adapter. */
    public:ULONG WINAPI AddRef() override { return ++references; }

    /** Destroys the adapter when the last caller releases it. */
    public:ULONG WINAPI Release() override {
        const auto left = --references;
        // Final release also drops the parent reference.
        if (!left) delete this;
        return left;
    }

    /** Queries the originating factory. */
    public:HRESULT WINAPI GetParent(REFIID iid, void** output) override {
        return owner.QueryInterface(iid, output);
    }

    /** Copies the base adapter description into caller-owned storage. */
    public:HRESULT WINAPI GetDesc(DXGI_ADAPTER_DESC* output) override {
        // The base structure omits only the extended flags.
        if (!output) return E_POINTER;
        std::copy_n(description.Description, std::size(description.Description), output->Description);
        output->VendorId = description.VendorId;
        output->DeviceId = description.DeviceId;
        output->SubSysId = description.SubSysId;
        output->Revision = description.Revision;
        output->DedicatedVideoMemory = description.DedicatedVideoMemory;
        output->DedicatedSystemMemory = description.DedicatedSystemMemory;
        output->SharedSystemMemory = description.SharedSystemMemory;
        output->AdapterLuid = description.AdapterLuid;
        return S_OK;
    }

    /** Copies the full adapter description. */
    public:HRESULT WINAPI GetDesc1(DXGI_ADAPTER_DESC1* output) override {
        // The caller owns the resulting description.
        if (!output) return E_POINTER;
        *output = description;
        return S_OK;
    }

    private:IDXGIFactory1& owner;
    private:const DXGI_ADAPTER_DESC1 description;
    private:std::atomic<ULONG> references{1};
};

class Factory final : public IDXGIFactory5 {
    /** Captures the current adapter ordering independently of enumerated COM objects. */
    public:Factory() : adapters(discover()) {}

    /** Returns the factory or one of its parent interfaces. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        // A failed query never returns a reference.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Advertise the base enumeration and windowed factory interfaces.
        if (!sameIid(iid, unknown) && !sameIid(iid, IID_IDXGIObject) &&
            !sameIid(iid, IID_IDXGIFactory) && !sameIid(iid, IID_IDXGIFactory1) &&
            !sameIid(iid, IDXGIFactory4::interfaceId) &&
            !sameIid(iid, IDXGIFactory5::interfaceId)) return E_NOINTERFACE;
        *output = static_cast<IDXGIFactory5*>(this);
        AddRef();
        return S_OK;
    }

    /** Retains the adapter snapshot. */
    public:ULONG WINAPI AddRef() override { return ++references; }

    /** Releases the factory after all adapters and external callers drop it. */
    public:ULONG WINAPI Release() override {
        const auto left = --references;
        // Enumerated children can outlive the caller's factory reference.
        if (!left) delete this;
        return left;
    }

    /** A factory has no containing DXGI object. */
    public:HRESULT WINAPI GetParent(REFIID, void** output) override {
        // Keep the output deterministic for failed queries.
        if (!output) return E_POINTER;
        *output = nullptr;
        return E_NOINTERFACE;
    }

    /** Returns an owned reference to the adapter's base interface. */
    public:HRESULT WINAPI EnumAdapters(UINT index, IDXGIAdapter** output) override {
        // Validate the base output before enumerating the extended interface.
        if (!output) return E_POINTER;
        IDXGIAdapter1* adapter = nullptr;
        const auto result = EnumAdapters1(index, &adapter);
        *output = adapter;
        return result;
    }

    /** Allocates an adapter object for a valid snapshot index. */
    public:HRESULT WINAPI EnumAdapters1(UINT index, IDXGIAdapter1** output) override {
        // The caller supplies storage for a single owned reference.
        if (!output) return E_POINTER;
        *output = nullptr;
        // DXGI uses NOT_FOUND to terminate enumeration.
        if (index >= adapters.size()) return DXGI_ERROR_NOT_FOUND;
        *output = new (std::nothrow) Adapter(*this, adapters[index]);
        return *output ? S_OK : E_OUTOFMEMORY;
    }

    /** Compares the current runtime adapter identities with this snapshot. */
    public:BOOL WINAPI IsCurrent() override {
        try {
            const auto current = discover();
            return std::equal(adapters.begin(), adapters.end(), current.begin(), current.end(),
                [](const DXGI_ADAPTER_DESC1& a, const DXGI_ADAPTER_DESC1& b) {
                    return a.AdapterLuid.LowPart == b.AdapterLuid.LowPart &&
                           a.AdapterLuid.HighPart == b.AdapterLuid.HighPart &&
                           a.VendorId == b.VendorId && a.DeviceId == b.DeviceId;
                });
        } catch (const std::bad_alloc&) {
            return FALSE;
        }
    }

    /** Accepts the demo's windowed policy and records the associated HWND. */
    public:HRESULT WINAPI MakeWindowAssociation(HWND window, UINT flags) override {
        // OpenDX's windowed presentation recognizes the no-Alt-Enter flag.
        if (flags & ~DXGI_MWA_NO_ALT_ENTER) return DXGI_ERROR_INVALID_CALL;
        associated = window;
        return S_OK;
    }

    /** Returns the currently associated window without retaining it. */
    public:HRESULT WINAPI GetWindowAssociation(HWND* output) override {
        // Validate caller-owned storage.
        if (!output) return E_POINTER;
        *output = associated;
        return S_OK;
    }

    /** Creates a windowed surface owned by the queue passed to DXGI. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window,
        const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen,
        IDXGIOutput* restriction, IDXGISwapChain1** output) override {
        // The first path supports only the requested unrestricted windowed mode.
        if (fullscreen || restriction) {
            // Keep failed outputs null.
            if (output) *output = nullptr;
            return DXGI_ERROR_INVALID_CALL;
        }
        return openFlipChain(queue, window, desc, output);
    }

    /** Reports support for windowed immediate presentation through the tearing API. */
    public:HRESULT WINAPI CheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size) override {
        // DXGI specifies a BOOL for this capability.
        if (feature != DXGI_FEATURE_PRESENT_ALLOW_TEARING || !data || size != sizeof(BOOL)) {
            return E_INVALIDARG;
        }
        *static_cast<BOOL*>(data) = TRUE;
        return S_OK;
    }

    private:HWND associated = nullptr;
    private:const std::vector<DXGI_ADAPTER_DESC1> adapters;
    private:std::atomic<ULONG> references{1};
};

} // namespace

/** Creates a DXGI factory with OpenDX's current DRM adapter ordering. */
extern "C" HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void** output) {
    // No COM object can be returned without an output pointer.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        auto* factory = new Factory();
        const auto result = factory->QueryInterface(iid, output);
        factory->Release();
        return result;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}
