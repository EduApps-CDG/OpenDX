// OpenDX DRI stub generator SHA-256: ed1679af07e7610914c596b18614f7f9e244e44704cd79f580c0b72225595098
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::IDXGIFactory& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactoryStub::CreateSwapChain(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
