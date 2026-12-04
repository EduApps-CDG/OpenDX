// OpenDX DRI stub generator SHA-256: 3e8b2c193a28de9a202e28d634041671d35be430e31f8415feb3f6a18c79f2ff
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
