#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements QueryInterface on the original native object state. */
HRESULT FlipChain::nativeQueryInterface(REFIID iid, void** output) {
        // Failed COM queries leave the output null.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Both supported swap-chain interfaces have the same SDK address.
        if (!odx::gpu::matches(iid, odx::gpu::unknownId) && !odx::gpu::matches(iid, IDXGISwapChain1::interfaceId) &&
            !odx::gpu::matches(iid, IDXGISwapChain3::interfaceId)) return E_NOINTERFACE;
        *output = static_cast<IDXGISwapChain3*>(this);
        AddRef();
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Returns the requested native swap-chain interface and retains it. */
HRESULT WINAPI FlipChain::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

} // namespace odx::dri::dxgi::native
