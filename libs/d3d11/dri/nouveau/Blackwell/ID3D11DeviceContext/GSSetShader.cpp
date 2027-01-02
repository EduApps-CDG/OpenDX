// OpenDX DRI stub generator SHA-256: 9b79f29ae21c818f107ac88b78202f4b5e162b16696b8237bf8c376e2562a38c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::GSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::GSSetShader(receiver, pShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
