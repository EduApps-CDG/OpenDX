// OpenDX DRI stub generator SHA-256: 54be5e999132393cf8d6bd711bd0e64ff4213099b8f64296e19fbaebc380db13
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Gen12
