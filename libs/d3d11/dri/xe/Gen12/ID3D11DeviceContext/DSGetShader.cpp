// OpenDX DRI stub generator SHA-256: 509e437d2241667c953183cdf93400bb10ea9fa45c8e49fae56b726b31c72bb6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
