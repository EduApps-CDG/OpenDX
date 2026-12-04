// OpenDX DRI stub generator SHA-256: 87870fd4f23b556023d261ad593172145c440a6ae92fe6b14b9f1dfd48313f42
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpg
