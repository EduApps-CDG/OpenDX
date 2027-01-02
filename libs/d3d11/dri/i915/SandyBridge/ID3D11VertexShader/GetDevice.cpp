// OpenDX DRI stub generator SHA-256: 1a46bec215060f8ab8e998c2e2c08b8b6d809b61cbbbbbad52cfc8d2cf2179b9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11VertexShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11VertexShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
