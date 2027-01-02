// OpenDX DRI stub generator SHA-256: f0e3fc6b87300af42c765870ae753cf5edeaa2f56c3a37c993a6388784774ea4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
