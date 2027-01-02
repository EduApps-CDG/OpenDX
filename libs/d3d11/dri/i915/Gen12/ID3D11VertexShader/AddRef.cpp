// OpenDX DRI stub generator SHA-256: a7b36723fe2c346ce8bea1f343c96bb20acfaa23345f5aad4a04745af2752034
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
