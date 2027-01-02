// OpenDX DRI stub generator SHA-256: 9f8d30372f0d1579f9d7676c03bcf8a40f78b8faad5a212388ba03534c2a2ff9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::VSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
