// OpenDX DRI stub generator SHA-256: 568a87f967589b759dccaebcb9a951ea3c32a649515f6c0b721346d4aaacf4cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
