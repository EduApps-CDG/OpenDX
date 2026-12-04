// OpenDX DRI stub generator SHA-256: c4f74579c556e2cbc1be3bedfb0366d21474f80ed4a49ddfef64ac0e69cacd97
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::IDXGIFactory1& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::CreateSwapChain(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
