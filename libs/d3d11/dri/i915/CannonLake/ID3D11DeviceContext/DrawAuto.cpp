// OpenDX DRI stub generator SHA-256: b1ef48239d0fcbde4b8b2a4dffa604e797f584d9c9c445337816f814281ba413
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
