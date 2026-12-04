// OpenDX DRI stub generator SHA-256: c8b05517c7bd045b1b2b62777adf14a04430cdcedea75dadfb741e82a5088ac0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
