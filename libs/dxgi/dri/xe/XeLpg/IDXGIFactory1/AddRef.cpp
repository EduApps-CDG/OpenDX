// OpenDX DRI stub generator SHA-256: f95dd91e5ea99198e26a382715183e5977126a92223e79ec88145d87099ca511
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
