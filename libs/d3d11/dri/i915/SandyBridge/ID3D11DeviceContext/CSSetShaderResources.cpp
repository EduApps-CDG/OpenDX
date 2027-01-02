// OpenDX DRI stub generator SHA-256: 92c66c51658f7c3b6faef105a1e1155eb220a32b0bf963f721b971ae697f1322
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
