// OpenDX DRI stub generator SHA-256: 3820685b3a558d49536a37c4c35746def038dff97f0ad10b854d855465264858
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
