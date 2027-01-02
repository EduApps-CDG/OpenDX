// OpenDX DRI stub generator SHA-256: 0e9e89dd332bf8ee8df878bbf32e50048130f70a367875411f2637b824faa827
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11PixelShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11PixelShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
