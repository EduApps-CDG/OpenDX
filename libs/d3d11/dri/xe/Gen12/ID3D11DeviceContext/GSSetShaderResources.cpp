// OpenDX DRI stub generator SHA-256: bc283963c61492ac203aefc2937b30d75cd58fbcc8f85afaaec4742273bd1b32
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
