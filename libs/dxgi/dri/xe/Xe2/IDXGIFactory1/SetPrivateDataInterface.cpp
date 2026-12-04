// OpenDX DRI stub generator SHA-256: ae6717ba7cfe4802538402b2872651edd159abf30973fd41d018cb213b02558c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
