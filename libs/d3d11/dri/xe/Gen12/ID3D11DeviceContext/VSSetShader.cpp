// OpenDX DRI stub generator SHA-256: dbc2fba744f35c112e599622825bd89a0940afdc54f49e007fd09e1070d82085
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::VSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
