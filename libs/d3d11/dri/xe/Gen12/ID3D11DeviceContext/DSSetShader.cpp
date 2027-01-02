// OpenDX DRI stub generator SHA-256: 52e706d4e54defae6edd2624cad6164c5da987a0509f8cb5e1be61752832e84e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
