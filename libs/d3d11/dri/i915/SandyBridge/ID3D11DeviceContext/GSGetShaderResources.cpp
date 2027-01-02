// OpenDX DRI stub generator SHA-256: 3a74fd5212d4ef54c54af5b2161deb075949a8cef79885771396c0f978919a18
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
