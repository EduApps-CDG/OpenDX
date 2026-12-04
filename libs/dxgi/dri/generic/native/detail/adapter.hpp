#pragma once

#include "../../../../../opendx/gpu/dri.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#include "../../../../../opendx/gpu/intel_generation.hpp"
#endif
#include "../../../../swapchain.hpp"
#include <dxgi1_5.h>
#include <opendx.h>

#include <algorithm>
#include <atomic>
#include <cwchar>
#include <new>
#include <vector>
#include <xf86drm.h>

#pragma GCC visibility push(hidden)
namespace odx::dri::dxgi::native {

constexpr IID unknown{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};

/** Checks a GUID using explicit fields to avoid the OpenDX ABI's host padding. */
bool sameIid(REFIID iid, const IID& candidate);

struct DiscoveredAdapter {
    DXGI_ADAPTER_DESC1 description;
    odx::dri::Generation generation;
};

/** Enumerates the descriptors and DRI generations of the renderable adapters. */
std::vector<DiscoveredAdapter> discover();

class Adapter final : public IDXGIAdapter1 {
    friend class Access;

#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::dxgi::generic::IDXGIAdapter1Contract* const driOperations;
#endif

    /** Retains the factory as long as the adapter can return its parent. */
    public:Adapter(IDXGIFactory1& owner, const DiscoveredAdapter& adapter);

    /** Releases the factory reference acquired at construction. */
    public:~Adapter();

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef();

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease();

    /** Implements GetParent on the original native object state. */
    private:HRESULT nativeGetParent(REFIID iid, void** output);

    /** Implements GetDesc on the original native object state. */
    private:HRESULT nativeGetDesc(DXGI_ADAPTER_DESC* output);

    /** Implements GetDesc1 on the original native object state. */
    private:HRESULT nativeGetDesc1(DXGI_ADAPTER_DESC1* output);

    /** Returns one reference for every supported standard base interface. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override;

    /** Retains this adapter. */
    public:ULONG WINAPI AddRef() override;

    /** Destroys the adapter when the last caller releases it. */
    public:ULONG WINAPI Release() override;

    /** Queries the originating factory. */
    public:HRESULT WINAPI GetParent(REFIID iid, void** output) override;

    /** Copies the base adapter description into caller-owned storage. */
    public:HRESULT WINAPI GetDesc(DXGI_ADAPTER_DESC* output) override;

    /** Copies the full adapter description. */
    public:HRESULT WINAPI GetDesc1(DXGI_ADAPTER_DESC1* output) override;

#ifdef OPENDX_NATIVE_DRI
    /** Reports that enumeration of physical outputs is unsupported. */
    public:HRESULT WINAPI EnumOutputs(UINT index, IDXGIOutput** output) override;

    /** Reports that the adapter's interface-support query is unsupported. */
    public:HRESULT WINAPI CheckInterfaceSupport(REFIID iid, std::int64_t* version) override;

    /** Reports that setting adapter private data is unsupported. */
    public:HRESULT WINAPI SetPrivateData(REFIID key, UINT size, const void* data) override;

    /** Reports that storing an adapter's private interface is unsupported. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID key, const IUnknown* value) override;

    /** Reports that reading adapter private data is unsupported. */
    public:HRESULT WINAPI GetPrivateData(REFIID key, UINT* size, void* data) override;
#endif

    private:IDXGIFactory1& owner;
    private:const DXGI_ADAPTER_DESC1 description;
    private:std::atomic<ULONG> references{1};
};

class Factory final : public IDXGIFactory5 {
    friend class Access;

#ifdef OPENDX_NATIVE_DRI
    private:odx::dri::dxgi::generic::IDXGIFactory5Contract* const driOperations =
        &odx::dri::dxgi::Dispatch<IDXGIFactory5>::get();
#endif

    /** Captures the current adapter ordering independently of enumerated COM objects. */
    public:Factory();

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output);

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef();

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease();

    /** Implements GetParent on the original native object state. */
    private:HRESULT nativeGetParent(REFIID argument0, void** output);

    /** Implements EnumAdapters on the original native object state. */
    private:HRESULT nativeEnumAdapters(UINT index, IDXGIAdapter** output);

    /** Implements EnumAdapters1 on the original native object state. */
    private:HRESULT nativeEnumAdapters1(UINT index, IDXGIAdapter1** output);

    /** Implements IsCurrent on the original native object state. */
    private:BOOL nativeIsCurrent();

    /** Implements MakeWindowAssociation on the original native object state. */
    private:HRESULT nativeMakeWindowAssociation(HWND window, UINT flags);

    /** Implements GetWindowAssociation on the original native object state. */
    private:HRESULT nativeGetWindowAssociation(HWND* output);

    /** Implements CreateSwapChainForHwnd on the original native object state. */
    private:HRESULT nativeCreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window, const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen, IDXGIOutput* restriction, IDXGISwapChain1** output);

    /** Implements CheckFeatureSupport on the original native object state. */
    private:HRESULT nativeCheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size);

    /** Returns the factory or one of its parent interfaces. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override;

    /** Retains the adapter snapshot. */
    public:ULONG WINAPI AddRef() override;

    /** Releases the factory after all adapters and external callers drop it. */
    public:ULONG WINAPI Release() override;

    /** A factory has no containing DXGI object. */
    public:HRESULT WINAPI GetParent(REFIID argument0, void** output) override;

    /** Returns an owned reference to the adapter's base interface. */
    public:HRESULT WINAPI EnumAdapters(UINT index, IDXGIAdapter** output) override;

    /** Allocates an adapter object for a valid snapshot index. */
    public:HRESULT WINAPI EnumAdapters1(UINT index, IDXGIAdapter1** output) override;

    /** Compares the current runtime adapter identities with this snapshot. */
    public:BOOL WINAPI IsCurrent() override;

    /** Accepts the demo's windowed policy and records the associated HWND. */
    public:HRESULT WINAPI MakeWindowAssociation(HWND window, UINT flags) override;

    /** Returns the currently associated window without retaining it. */
    public:HRESULT WINAPI GetWindowAssociation(HWND* output) override;

    /** Creates a windowed surface owned by the queue passed to DXGI. */
    public:HRESULT WINAPI CreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window,
        const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen,
        IDXGIOutput* restriction, IDXGISwapChain1** output) override;

    /** Reports support for windowed immediate presentation through the tearing API. */
    public:HRESULT WINAPI CheckFeatureSupport(DXGI_FEATURE feature, void* data, UINT size) override;

#ifdef OPENDX_NATIVE_DRI
    /** Reports that the legacy swap-chain factory entry point is unsupported. */
    public:HRESULT WINAPI CreateSwapChain(IUnknown* device, DXGI_SWAP_CHAIN_DESC* desc,
                                          IDXGISwapChain** output) override;

    /** Reports that software adapter creation is unsupported. */
    public:HRESULT WINAPI CreateSoftwareAdapter(void* module, IDXGIAdapter** output) override;

    /** Reports that setting factory private data is unsupported. */
    public:HRESULT WINAPI SetPrivateData(REFIID key, UINT size, const void* data) override;

    /** Reports that storing a factory's private interface is unsupported. */
    public:HRESULT WINAPI SetPrivateDataInterface(REFIID key, const IUnknown* value) override;

    /** Reports that reading factory private data is unsupported. */
    public:HRESULT WINAPI GetPrivateData(REFIID key, UINT* size, void* data) override;
#endif

    private:HWND associated = nullptr;
    private:const std::vector<DiscoveredAdapter> adapters;
    private:std::atomic<ULONG> references{1};
};

} // namespace odx::dri::dxgi::native
#pragma GCC visibility pop
