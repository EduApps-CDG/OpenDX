// OpenDX DRI stub generator SHA-256: 00a6508a465a092c88e1be091708be3584a82a628a6c504d4bb4dedd664e5a7b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
