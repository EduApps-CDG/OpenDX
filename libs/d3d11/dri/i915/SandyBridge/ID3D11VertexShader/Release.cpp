// OpenDX DRI stub generator SHA-256: 02bf17691746add8dadfc78fde9ec4ea84f7e4e0ed7c34b7b344609e7f002ef4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11VertexShader::Release. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
