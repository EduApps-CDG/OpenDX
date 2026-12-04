// OpenDX DRI stub generator SHA-256: 9c75ced85616812bea939d8b0d4670acd0e03fdfb7d2803ce17f96f0539d2a56
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg
