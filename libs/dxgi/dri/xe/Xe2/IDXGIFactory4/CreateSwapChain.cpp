// OpenDX DRI stub generator SHA-256: 6ff3113bce3bdeb6ea933a0180dd24d406f6bd65f9043843e046e6b6e077417f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChain(::IDXGIFactory4& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::CreateSwapChain(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe2
