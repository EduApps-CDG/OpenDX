// OpenDX DRI stub generator SHA-256: 98a6e0f12eabe4bd1c92179f8212ea0d77ded39899d0751d6e7c5197e98da632
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
