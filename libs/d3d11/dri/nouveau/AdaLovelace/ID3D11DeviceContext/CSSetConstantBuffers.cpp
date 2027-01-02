// OpenDX DRI stub generator SHA-256: 166df7b3bdd70305a21ca40b99e7d90857945cff17317ec1990c63a8a20129b3
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::CSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::CSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
