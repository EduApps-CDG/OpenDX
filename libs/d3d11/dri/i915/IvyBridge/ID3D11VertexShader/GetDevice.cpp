// OpenDX DRI stub generator SHA-256: 34c876c7151da7211b7e217c335c451e3cefa92ad73cd87e4b77339951d9b250
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11VertexShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11VertexShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
