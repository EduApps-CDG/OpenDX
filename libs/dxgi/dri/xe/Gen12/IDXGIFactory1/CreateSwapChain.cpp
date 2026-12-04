// OpenDX DRI stub generator SHA-256: ff3506976d63b51ca751efca08744ea5db0a103a89aeb32ad0d03543519bae5d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory1::CreateSwapChain and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    std::fputs("Method IDXGIFactory1::CreateSwapChain not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg2) *stubArg2 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
