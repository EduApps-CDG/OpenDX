// OpenDX DRI stub generator SHA-256: 1e99e4c4c79b15241e106bf3398a16004ab027833ebed8891d8aa2dd6814e3a6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory::CreateSwapChain and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::IDXGIFactory& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::CreateSwapChain not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg2) *stubArg2 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
