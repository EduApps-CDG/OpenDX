// OpenDX DRI stub generator SHA-256: b906a27a86ca6b62d32a64945190828e37f34b0a6de9199f83f321f7313bf052
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
