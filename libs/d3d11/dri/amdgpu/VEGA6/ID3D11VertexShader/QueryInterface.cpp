// OpenDX DRI stub generator SHA-256: 226ca4c1c1b418443b35d146917dbb5806c9bde2796826147d59368daddee5ec
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11VertexShader::QueryInterface. */
HRESULT WINAPI ID3D11VertexShaderStub::QueryInterface(::ID3D11VertexShader& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
