// OpenDX DRI stub generator SHA-256: ad38d2826e5180817ee6cc8e6de667a5239794d20ae8ab0802c84ba4aaf902fe
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
