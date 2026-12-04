// OpenDX DRI stub generator SHA-256: 5ace0c019ecd46940ab32a1a76e1d64c77512dfd3a56ca9b99a2af5d0d532ac9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
