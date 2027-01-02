// OpenDX DRI stub generator SHA-256: d04a84f55512964e90bbdc4c13326ce97caa91e0865556c960980536c8c709e6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
