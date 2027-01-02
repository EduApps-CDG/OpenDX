// OpenDX DRI stub generator SHA-256: 189e0a8373aeef63bec38d5e540ef42c1adf30ba21cdc35fab55199ddea941da
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::VSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
