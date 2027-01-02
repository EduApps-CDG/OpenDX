// OpenDX DRI stub generator SHA-256: f148fd7a739bca5be36a6a3d86e9e742e45530957be1c033440b221e09880d63
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
