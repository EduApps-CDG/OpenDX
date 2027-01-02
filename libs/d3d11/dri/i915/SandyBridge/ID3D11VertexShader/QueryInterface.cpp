// OpenDX DRI stub generator SHA-256: daf915ea00894434d1e33b8a44e6401ad275cb879a95df258885caa2175159ed
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11VertexShader::QueryInterface. */
HRESULT WINAPI ID3D11VertexShaderStub::QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
