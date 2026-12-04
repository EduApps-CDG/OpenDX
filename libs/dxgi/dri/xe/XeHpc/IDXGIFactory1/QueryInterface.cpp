// OpenDX DRI stub generator SHA-256: 0c0617f859666fd5d831e3604c7ef95ab3522a9580490179001f579981a0aca2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
