// OpenDX DRI stub generator SHA-256: f45ae7093300329dec89bfd776ae25664007261ab1a4de5e5e0cd7ea23fca992
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
