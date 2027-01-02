// OpenDX DRI stub generator SHA-256: 44109b70609cf9ee3745355441f310a39cbeab9272c99afeb9183758afb1f000
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
