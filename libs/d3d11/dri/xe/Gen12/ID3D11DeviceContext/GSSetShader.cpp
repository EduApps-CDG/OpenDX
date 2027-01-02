// OpenDX DRI stub generator SHA-256: 42d5fd8e9f664f2ad49f6c5398ea562beb93c66791a18d2a82125358ea5a07db
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
