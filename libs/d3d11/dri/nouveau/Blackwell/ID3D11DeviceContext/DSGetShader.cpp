// OpenDX DRI stub generator SHA-256: 85f9b65e705be14ec62dd45ed8f3eca2c7ed73b76670e8bd5d6bf400b1e5f413
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::DSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::DSGetShader(receiver, ppDomainShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
