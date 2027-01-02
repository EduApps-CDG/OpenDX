// OpenDX DRI stub generator SHA-256: 4faa6c69997e94740f398b18f1e032b712994352076402274d1fd0a8d169d645
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11VertexShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11VertexShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
