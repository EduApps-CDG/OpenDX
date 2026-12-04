// OpenDX DRI stub generator SHA-256: a247e8e207dc60b152a717aaeb15c0a9d0a0a135df23ff21c230c87c412d48e9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
