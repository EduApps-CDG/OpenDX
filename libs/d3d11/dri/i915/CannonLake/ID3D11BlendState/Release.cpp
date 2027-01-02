// OpenDX DRI stub generator SHA-256: f8126a1e659219b2964b540e349d07dbba4b1031b69bf433a28a5c2de949bef4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
