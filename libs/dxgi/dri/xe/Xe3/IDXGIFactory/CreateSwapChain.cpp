// OpenDX DRI stub generator SHA-256: 514f13ea84ba69d934a2aee8cd3df4ac454f30232f182216d5277f9f68c6d1c1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
