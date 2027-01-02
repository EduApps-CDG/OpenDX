// OpenDX DRI stub generator SHA-256: 2a1c3ed90c1ff78b2ec528d07f830c636bc2573f1016c6fc7afb73bb7c87286c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::VSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::CannonLake
