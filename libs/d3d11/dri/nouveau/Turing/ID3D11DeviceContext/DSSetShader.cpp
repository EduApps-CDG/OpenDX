// OpenDX DRI stub generator SHA-256: 3d0d9ba753809d94a74e572e3c5076299ae8b76b45e7209256702824396a6508
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader * pDomainShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
