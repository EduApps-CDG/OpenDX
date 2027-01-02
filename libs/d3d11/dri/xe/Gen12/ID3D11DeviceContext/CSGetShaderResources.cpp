// OpenDX DRI stub generator SHA-256: fc233654f0b341be59858fb287ad93afe406ad1c77e8b3f1c29889a69afd8d82
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
