// OpenDX DRI stub generator SHA-256: f2d13c0b15bea4a5b63739d40cad21a543e7b918cb504f8e0f31496bf1f7b9bf
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
