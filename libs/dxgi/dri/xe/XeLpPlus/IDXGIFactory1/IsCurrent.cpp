// OpenDX DRI stub generator SHA-256: e863f21d18085f258a1ee5b49ffb694c676e99b0decd5660bab5f6d842842fd0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
