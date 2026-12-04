// OpenDX DRI stub generator SHA-256: 044ab02058a3147e364d6966470447ddefdc0abd49bbf456261d52fb399cdcdd
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::CreateSwapChain to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::CreateSwapChain(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeLpg
