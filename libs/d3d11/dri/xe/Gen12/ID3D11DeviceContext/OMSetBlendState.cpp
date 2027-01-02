// OpenDX DRI stub generator SHA-256: 522cbc308c5a74158483dee28ce400302cf7e5bcb9fc1fdc0fe0f8b16d871ca5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetBlendState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetBlendState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
