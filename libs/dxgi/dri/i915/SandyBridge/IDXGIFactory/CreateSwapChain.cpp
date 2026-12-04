// OpenDX DRI stub generator SHA-256: 2a6da09f1aaa3f2ffaead77525e5f483d41aff25ba1d8ce62cfd0d09b21a2833
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIFactory::CreateSwapChain and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::CreateSwapChain not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg2) *stubArg2 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
