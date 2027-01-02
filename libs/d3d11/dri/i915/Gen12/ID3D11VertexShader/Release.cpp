// OpenDX DRI stub generator SHA-256: cb22a4d3a5ef2c8c92b41097aee29089455ae9e9bb8a364f88edf3e5e4073900
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
