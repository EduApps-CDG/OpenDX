// OpenDX DRI stub generator SHA-256: 5c03899ce6a47cb6430767211f431b453ff87b36c8742eae82bcfb48cdf57524
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::GSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::GSSetShader(receiver, pShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
