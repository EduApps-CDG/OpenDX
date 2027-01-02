// OpenDX DRI stub generator SHA-256: be568cf88e0f4f72a66dec0e025e214f1118619f146e779b840425d359d5b7e9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
