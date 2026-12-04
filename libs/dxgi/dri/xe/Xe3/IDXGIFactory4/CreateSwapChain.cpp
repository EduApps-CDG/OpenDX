// OpenDX DRI stub generator SHA-256: f48acd518a9ff14fb3cb574886caad232b7886cb16ae1c615dfefb2f72d42b77
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory4::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory4Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
