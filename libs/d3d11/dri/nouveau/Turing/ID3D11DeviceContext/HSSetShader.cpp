// OpenDX DRI stub generator SHA-256: d4fdc87630b3269c243945929baf3d37557a40f58530d922836c5e57487249b5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::HSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
