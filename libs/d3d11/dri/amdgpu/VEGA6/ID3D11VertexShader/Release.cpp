// OpenDX DRI stub generator SHA-256: 7fc5cb30b02d82cd38c2299a53d71190a8208759e71d245946eb3a317166c097
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11VertexShader::Release. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
