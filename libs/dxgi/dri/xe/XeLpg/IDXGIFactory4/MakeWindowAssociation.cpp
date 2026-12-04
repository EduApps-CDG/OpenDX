// OpenDX DRI stub generator SHA-256: 27eb5889a01116f520efeca0190cd3c60a6d50d5012212d484f9be2299fa97ef
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
