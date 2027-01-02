// OpenDX DRI stub generator SHA-256: 3f66b18b8bf77bb29ae838f7dda0e1be6dd45a206b9b8a0dc742eef9261943af
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
