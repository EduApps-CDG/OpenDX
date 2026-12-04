// OpenDX DRI stub generator SHA-256: e457cd249d412bbbd65fc82762ec0be88d1353459ad7aad83ef172b5fed10ab4
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChain(::IDXGIFactory4& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::CreateSwapChain(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
