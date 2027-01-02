// OpenDX DRI stub generator SHA-256: 8b1e12b506a6df87e60462fef9384ba502413d5434fa9938a403278053cb0e01
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::GSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::GSGetShader(receiver, ppGeometryShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::IceLake
