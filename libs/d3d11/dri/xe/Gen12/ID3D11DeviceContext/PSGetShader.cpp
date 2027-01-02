// OpenDX DRI stub generator SHA-256: a3ad1538a2fa0cdb288dc060299b6947a50b363b53ff8f926e94674057fd5972
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::PSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
