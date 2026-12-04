// OpenDX DRI stub generator SHA-256: 7e676b769a1ec84a065c397213339447d70f7ba70ff434890f897e23432e757b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory1::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory1Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Gen12
