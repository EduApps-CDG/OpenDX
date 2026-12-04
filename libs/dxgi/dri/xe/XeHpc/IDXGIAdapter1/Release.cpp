// OpenDX DRI stub generator SHA-256: 406a5ead13e0be5448d1877fb3af77ef71ca53b5cf3db6bfab95efe2f1cf628c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
