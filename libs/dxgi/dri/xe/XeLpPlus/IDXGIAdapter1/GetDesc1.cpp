// OpenDX DRI stub generator SHA-256: 27e6903bc1cc647ef4b398ea71b0ee194658f3d6dcab1d3bf0fb5c1f465d60b1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::GetDesc1(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
