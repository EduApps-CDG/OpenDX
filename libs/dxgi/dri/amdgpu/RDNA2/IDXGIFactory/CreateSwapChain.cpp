// OpenDX DRI stub generator SHA-256: b9e38a662fd225cfaf0f84bc252c8899d773c6422b2cf0d230e2f2e707ce3806
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory::CreateSwapChain and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::CreateSwapChain not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg2) *stubArg2 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
