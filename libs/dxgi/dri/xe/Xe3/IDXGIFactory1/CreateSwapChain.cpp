// OpenDX DRI stub generator SHA-256: ceced5a5de6bbe6f1835c4713b64264f9a8be7ece09a088ce554ec28f5e9a593
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
