// OpenDX DRI stub generator SHA-256: 090e4c8eaa2afd9d71568a50417bc453c0c150b7399db867748cb4db37becadd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::DSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::DSSetShader(receiver, pDomainShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
