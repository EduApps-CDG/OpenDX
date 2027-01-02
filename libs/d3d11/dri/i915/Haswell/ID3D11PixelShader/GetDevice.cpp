// OpenDX DRI stub generator SHA-256: 3ba198abf614538ea3c3a8c03d701fdcad1056571437e7428c12924bccf5b03f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11PixelShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11PixelShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
