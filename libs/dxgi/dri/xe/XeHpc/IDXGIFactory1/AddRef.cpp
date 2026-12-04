// OpenDX DRI stub generator SHA-256: 4c0a6b1a41232c0e0d8b9e7e105e4ce3304406a7355c46da5527d67bebfc70da
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
