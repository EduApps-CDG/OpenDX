// OpenDX DRI stub generator SHA-256: 49cd8158492a5b59138ff156e9fc48cbb495bc02a6274e8aafa9ceded2cdb876
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11VertexShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11VertexShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::CannonLake
