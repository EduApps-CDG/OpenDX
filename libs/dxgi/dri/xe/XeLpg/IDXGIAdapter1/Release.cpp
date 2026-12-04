// OpenDX DRI stub generator SHA-256: 73f9d30248ae825405629aa792ba9566e6164b1b71e3a1bc034ece765434e53c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpg
