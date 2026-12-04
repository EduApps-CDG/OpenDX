// OpenDX DRI stub generator SHA-256: fdfc5304679b41ca20822c8072749bf9d117a00fec14d2036f1b955a611712ff
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
