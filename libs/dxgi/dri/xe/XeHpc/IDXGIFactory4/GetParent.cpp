// OpenDX DRI stub generator SHA-256: 2cdbd6de8b498475aed33be2325c320ed981250a080a3383b050aa0a6dcdb1a1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory4::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory4Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
