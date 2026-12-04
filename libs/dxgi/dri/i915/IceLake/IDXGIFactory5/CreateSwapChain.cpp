// OpenDX DRI stub generator SHA-256: d8573cd59d54d06484576e43da2dad2be8c7dfc34edfefd55c9959fa68b1d7de
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::IceLake
