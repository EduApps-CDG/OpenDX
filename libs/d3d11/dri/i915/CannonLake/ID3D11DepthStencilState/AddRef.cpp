// OpenDX DRI stub generator SHA-256: 881a084c9877ead8da74a2616546f7af3a7f7447f0b1c965d17dbb6424a5f9ab
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
