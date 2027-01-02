// OpenDX DRI stub generator SHA-256: a9b181f9abd86603abcecb7040771de5914407380c10a91b08c4f730646079dd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::DSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::DSSetShader(receiver, pDomainShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpc
