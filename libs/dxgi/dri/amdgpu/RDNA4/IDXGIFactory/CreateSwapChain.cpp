// OpenDX DRI stub generator SHA-256: 1d19a16475c8f4345e6709919785215e999c3024bfa37706fa9b6b7fdc2c517d
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
