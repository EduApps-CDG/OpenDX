// OpenDX DRI stub generator SHA-256: d33ca164da66a7cb6f9821b004bcdce3345e6e16c674831d4fe689d1ec67df36
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
