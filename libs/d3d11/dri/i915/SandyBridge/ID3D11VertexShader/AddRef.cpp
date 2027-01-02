// OpenDX DRI stub generator SHA-256: d07119f16eef65a4de5c0c88076081e01ecfd216e9380f73c1baae7ffd933b54
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11VertexShader::AddRef. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
