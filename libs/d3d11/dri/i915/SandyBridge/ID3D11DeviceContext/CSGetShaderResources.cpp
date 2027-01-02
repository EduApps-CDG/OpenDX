// OpenDX DRI stub generator SHA-256: f0c9e153992ec848483bee30a117b614a42885ffe39802b9e6e53e7b027eba13
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
