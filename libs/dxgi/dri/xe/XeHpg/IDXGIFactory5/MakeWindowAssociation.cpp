// OpenDX DRI stub generator SHA-256: 4371b1f010bd02dd745e7d62f9dfb50ec598bd96d78e106f6515fd4f327bbab3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
