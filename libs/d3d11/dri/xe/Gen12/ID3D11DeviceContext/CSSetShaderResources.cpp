// OpenDX DRI stub generator SHA-256: fb1f2656ae53b87b27f789674447f402e4985af3d84f75b4ea52e21d9216b057
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
