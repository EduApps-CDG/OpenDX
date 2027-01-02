// OpenDX DRI stub generator SHA-256: e7384324dc260d109bbd62c898f24881155597152f0f4853cbad4ea5e21eafe9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
