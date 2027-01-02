// OpenDX DRI stub generator SHA-256: b211cfdfa3c1cffa0fb6d18e1d999b0bb7954e7a2f58ef57504e99675637a0c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::VSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::IceLake
