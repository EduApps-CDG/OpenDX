// OpenDX DRI stub generator SHA-256: 55ed439482dc59f4183a97318edab2397ccdc806d3c2a9df54d538b26d78729a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
