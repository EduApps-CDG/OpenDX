// OpenDX DRI stub generator SHA-256: 03c689497d88952700ab11cc7f5291f8f17be2ebe0dc96936717746f3b0843df
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetShader(::ID3D11DeviceContext& receiver, ID3D11DomainShader ** ppDomainShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
