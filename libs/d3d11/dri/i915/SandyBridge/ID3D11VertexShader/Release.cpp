// OpenDX DRI stub generator SHA-256: b73ec76b3100f879586e9693e5b96b44e478d787321ade97f91c9061c7df7881
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11VertexShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
