// OpenDX DRI stub generator SHA-256: a11ceab151f224e69bafca67ed73796e1ec1ed3d318f8acbb3713d5794fd8717
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSwapChain(::IDXGIFactory& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactoryStub::CreateSwapChain(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg
