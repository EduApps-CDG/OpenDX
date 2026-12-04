// OpenDX DRI stub generator SHA-256: 43d96af35593e14aa11056217f2642d1ad9047a3c39c77d0e436cd0ad566a129
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory1Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeLpg
