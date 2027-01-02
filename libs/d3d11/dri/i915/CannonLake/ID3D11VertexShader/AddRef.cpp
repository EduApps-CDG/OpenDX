// OpenDX DRI stub generator SHA-256: f63365c556bfa7492dbf4ec95ed2e688758154c66e0ec394687a436a5619af46
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
