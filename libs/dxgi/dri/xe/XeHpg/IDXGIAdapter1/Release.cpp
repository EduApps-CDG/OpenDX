// OpenDX DRI stub generator SHA-256: 92c015b8ef2d3df8c790c71704c6e20eca6ce92f657a1d75cec2629add46d1ef
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
