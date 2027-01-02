// OpenDX DRI stub generator SHA-256: 64107cafa1c23b980d913c170943a1f07b6a3db10e9d5aeec636960fa57fe5ed
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GSGetShader(receiver, ppGeometryShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
