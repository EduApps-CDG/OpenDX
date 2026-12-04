// OpenDX DRI stub generator SHA-256: 0876a5c79ee1a3f180179954079da83e32d0314cac648f8321f19861ec44fb51
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::IDXGIFactory1& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::CreateSwapChain(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake
