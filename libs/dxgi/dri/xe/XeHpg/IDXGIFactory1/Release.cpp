// OpenDX DRI stub generator SHA-256: 5657e7d05e038ca2c5c36d2ecc2e9adabd4940bb9f84627ff290e0cef6b255ce
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
