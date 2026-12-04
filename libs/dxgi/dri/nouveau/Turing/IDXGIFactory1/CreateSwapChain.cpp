// OpenDX DRI stub generator SHA-256: 63459ec1ea2778bf15750e7a6a2e9bd56575074be222e74c59e789d770e7936f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory1::CreateSwapChain and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::IDXGIFactory1& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    std::fputs("Method IDXGIFactory1::CreateSwapChain not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg2) *stubArg2 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
