// OpenDX DRI stub generator SHA-256: b31d3598ef5b3ae7577d8630d7765913ea6395d098f4be302243b118fd6317e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::XeHpg
