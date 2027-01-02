// OpenDX DRI stub generator SHA-256: 27ef6078066c125c610756d96338a44286e6ecc916d475796b00537d1484b956
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMSetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
