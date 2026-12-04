// OpenDX DRI stub generator SHA-256: a8792ee52edc971cfccbad18ec459593a04021100f79748d1de2eac522d88817
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IceLake
