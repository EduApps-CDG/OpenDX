// OpenDX DRI stub generator SHA-256: 98c2478fc53fc354f85d383b3d7a9792e0d7832f24095eea25e5f43be84be83f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
