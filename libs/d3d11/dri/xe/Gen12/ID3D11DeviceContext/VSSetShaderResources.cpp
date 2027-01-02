// OpenDX DRI stub generator SHA-256: c56d79fb7efbbd1402982e0d24f37554aa97bad3a1503537a8bc6b34c126d55a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::VSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
