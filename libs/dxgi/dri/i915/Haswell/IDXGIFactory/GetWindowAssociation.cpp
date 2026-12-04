// OpenDX DRI stub generator SHA-256: da0180b335b8674af8fd4c5689cc1718f7d6919dfad30ea27cf740d0c32c0369
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactoryStub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Haswell
