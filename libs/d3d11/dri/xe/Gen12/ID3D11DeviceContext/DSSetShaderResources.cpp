// OpenDX DRI stub generator SHA-256: 0f68cc7179b3fdfa193bf0fe658be168f8268f61ee5819f5f48593b7b5dd6506
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
