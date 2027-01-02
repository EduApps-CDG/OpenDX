// OpenDX DRI stub generator SHA-256: b843ea58aa2a77fa20f30791e50f6901e2b3ab463071a40d57fee5eea3a068b2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
