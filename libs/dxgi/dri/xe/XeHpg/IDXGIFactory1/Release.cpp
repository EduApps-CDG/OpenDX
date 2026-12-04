// OpenDX DRI stub generator SHA-256: 163183b27e6e0deb94740de804d1b7ddab1a8c8c4039e776916a1a220b44670c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
