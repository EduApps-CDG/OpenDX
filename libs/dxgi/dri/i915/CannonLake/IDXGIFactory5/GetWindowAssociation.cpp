// OpenDX DRI stub generator SHA-256: dbaa27dda19bc71d269155c48f76d3d085c61c586f37b4a22407a024e993d928
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::CannonLake
