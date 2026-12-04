// OpenDX DRI stub generator SHA-256: 605e30668042a2e76f631521d6d4b1053bb9cfb86978aad6eba9e4c31e84a969
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
