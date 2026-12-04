#include "../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "dri/dispatch.hpp"
#include "../opendx/gpu/intel_generation.hpp"
#endif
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

struct DiscoveredAdapter {
    DXGI_ADAPTER_DESC1 description;
    odx::dri::Generation generation;
};

/** Enumerates the descriptors and DRI generations of the renderable adapters. */
std::vector<DiscoveredAdapter> discover() {
    std::vector<DiscoveredAdapter> result;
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
        odx::dri::Generation generation{};
#ifdef OPENDX_NATIVE_DRI
        // Resolve the Intel generation alongside the PCI ID already used by DXGI.
        if (auto* version = drmGetVersion(fd)) {
            const std::string_view driver(version->name, version->name_len);
            // The Intel table is keyed by graphics IP, rather than the product name.
            if (driver == "i915" || driver == "xe") {
                generation = odx::dri::intelGeneration(driver == "xe" ? "xe" : "i915",
                                                       odx::gpu::intelGraphicsIp(id.device_id));
            } else if (driver == "amdgpu") {
                generation = {"amdgpu", "RDNA2"};
            } else if (driver == "nouveau") {
                generation = {"nouveau", "Turing"};
            }
            drmFreeVersion(version);
        }
#endif
        result.push_back({desc, generation});
    }
    return result;
}

class Adapter final : public IDXGIAdapter1 {
#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::dxgi::generic::IDXGIAdapter1Contract* const driOperations;
#endif

    /** Retains the factory as long as the adapter can return its parent. */
    public:Adapter(IDXGIFactory1& owner, const DiscoveredAdapter& adapter)
#ifdef OPENDX_NATIVE_DRI
        : driOperations(&odx::dri::dxgi::Dispatch<IDXGIAdapter1>::get(adapter.generation)),
#else
        :
#endif
          owner(owner), description(adapter.description) {
        owner.AddRef();
    }

    /** Releases the factory reference acquired at construction. */
    public:~Adapter() { owner.Release(); }

#include "dri/generic/native/Adapter.inc"

    /** Returns one reference for every supported standard base interface. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

    /** Retains this adapter. */
    public:ULONG WINAPI AddRef() override {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

    /** Destroys the adapter when the last caller releases it. */
    public:ULONG WINAPI Release() override {
        return ODX_DRI_CALL(*driOperations, Release);
    }

    /** Queries the originating factory. */
    public:HRESULT WINAPI GetParent(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, GetParent, iid, output);
    }

    /** Copies the base adapter description into caller-owned storage. */
    public:HRESULT WINAPI GetDesc(DXGI_ADAPTER_DESC* output) override {
        return ODX_DRI_CALL(*driOperations, GetDesc, output);
    }

    /** Copies the full adapter description. */
    public:HRESULT WINAPI GetDesc1(DXGI_ADAPTER_DESC1* output) override {
        return ODX_DRI_CALL(*driOperations, GetDesc1, output);
    }

#ifdef OPENDX_NATIVE_DRI
    /** Reports that enumeration of physical outputs is unsupported. */
    public:HRESULT WINAPI EnumOutputs(UINT index, IDXGIOutput** output) override {
        return driOperations->EnumOutputs({}, index, output);
    }

    /** Reports that the adapter's interface-support query is unsupported. */
    public:HRESULT WINAPI CheckInterfaceSupport(REFIID iid, std::int64_t* version) override {
        return driOperations->CheckInterfaceSupport({}, iid, version);
    }

    /** Reports that setting adapter private data is unsupported. */
    public:HRESULT WINAPI SetPrivateData(REFIID key, UINT size, const void* data) override {
        return driOperations->SetPrivateData({}, key, size, data);
    }

    /** Reports that storing an adapter's private interface is unsupported. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID key, const IUnknown* value) override {
        return driOperations->SetPrivateDataInterface({}, key, value);
    }

    /** Reports that reading adapter private data is unsupported. */
    public:HRESULT WINAPI GetPrivateData(REFIID key, UINT* size, void* data) override {
        return driOperations->GetPrivateData({}, key, size, data);
    }
#endif

    private:IDXGIFactory1& owner;
    private:const DXGI_ADAPTER_DESC1 description;
    private:std::atomic<ULONG> references{1};
};

class Factory final : public IDXGIFactory5 {
#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::dxgi::generic::IDXGIFactory5Contract* const driOperations =
        &odx::dri::dxgi::Dispatch<IDXGIFactory5>::get();
#endif

    /** Captures the current adapter ordering independently of enumerated COM objects. */
    public:Factory() : adapters(discover()) {}

#include "dri/generic/native/Factory.inc"

    /** Returns the factory or one of its parent interfaces. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

    /** Retains the adapter snapshot. */
    public:ULONG WINAPI AddRef() override {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

    /** Releases the factory after all adapters and external callers drop it. */
    public:ULONG WINAPI Release() override {
        return ODX_DRI_CALL(*driOperations, Release);
    }

    /** A factory has no containing DXGI object. */
    public:HRESULT WINAPI GetParent(REFIID argument0, void** output) override {
        return ODX_DRI_CALL(*driOperations, GetParent, argument0, output);
    }

    /** Returns an owned reference to the adapter's base interface. */
    public:HRESULT WINAPI EnumAdapters(UINT index, IDXGIAdapter** output) override {
        return ODX_DRI_CALL(*driOperations, EnumAdapters, index, output);
    }

    /** Allocates an adapter object for a valid snapshot index. */
    public:HRESULT WINAPI EnumAdapters1(UINT index, IDXGIAdapter1** output) override {
        return ODX_DRI_CALL(*driOperations, EnumAdapters1, index, output);
    }

    /** Compares the current runtime adapter identities with this snapshot. */
    public:BOOL WINAPI IsCurrent() override {
        return ODX_DRI_CALL(*driOperations, IsCurrent);
    }

    /** Accepts the demo's windowed policy and records the associated HWND. */
    public:HRESULT WINAPI MakeWindowAssociation(HWND window, UINT flags) override {
        return ODX_DRI_CALL(*driOperations, MakeWindowAssociation, window, flags);
    }

    /** Returns the currently associated window without retaining it. */
    public:HRESULT WINAPI GetWindowAssociation(HWND* output) override {
        return ODX_DRI_CALL(*driOperations, GetWindowAssociation, output);
    }

    /** Creates a windowed surface owned by the queue passed to DXGI. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window,
        const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen,
        IDXGIOutput* restriction, IDXGISwapChain1** output) override {
        return ODX_DRI_CALL(*driOperations, CreateSwapChainForHwnd, queue, window, desc, fullscreen, restriction, output);
    }

    /** Reports support for windowed immediate presentation through the tearing API. */
    public:HRESULT WINAPI CheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size) override {
        return ODX_DRI_CALL(*driOperations, CheckFeatureSupport, feature, data, size);
    }

#ifdef OPENDX_NATIVE_DRI
    /** Reports that the legacy swap-chain factory entry point is unsupported. */
    public:HRESULT WINAPI CreateSwapChain(IUnknown* device, DXGI_SWAP_CHAIN_DESC* desc,
                                          IDXGISwapChain** output) override {
        return driOperations->CreateSwapChain({}, device, desc, output);
    }

    /** Reports that software adapter creation is unsupported. */
    public:HRESULT WINAPI CreateSoftwareAdapter(void* module, IDXGIAdapter** output) override {
        return driOperations->CreateSoftwareAdapter({}, module, output);
    }

    /** Reports that setting factory private data is unsupported. */
    public:HRESULT WINAPI SetPrivateData(REFIID key, UINT size, const void* data) override {
        return driOperations->SetPrivateData({}, key, size, data);
    }

    /** Reports that storing a factory's private interface is unsupported. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID key, const IUnknown* value) override {
        return driOperations->SetPrivateDataInterface({}, key, value);
    }

    /** Reports that reading factory private data is unsupported. */
    public:HRESULT WINAPI GetPrivateData(REFIID key, UINT* size, void* data) override {
        return driOperations->GetPrivateData({}, key, size, data);
    }
#endif

    private:HWND associated = nullptr;
    private:const std::vector<DiscoveredAdapter> adapters;
    private:std::atomic<ULONG> references{1};
};

} // namespace

/** Creates a DXGI factory with OpenDX's current DRM adapter ordering. */
#include "dri/generic/native/CreateDXGIFactory1.inc"

extern "C" HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void** output) {
    return ODX_DRI_EXPORT(dxgi, CreateDXGIFactory1, iid, output);
}
