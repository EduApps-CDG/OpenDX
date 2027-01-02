// OpenDX DRI stub generator SHA-256: 174d7667ac7b5ab7b2ef4c87d909e871fd6473db84be1c2198460cc25401171c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11VertexShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11VertexShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Skylake
