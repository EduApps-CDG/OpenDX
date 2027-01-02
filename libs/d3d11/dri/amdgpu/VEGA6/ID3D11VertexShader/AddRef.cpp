// OpenDX DRI stub generator SHA-256: f3e3b2c1e81fb730016cb5461148641c8c632cb1570896d577a1feb5529c38e4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11VertexShader::AddRef. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
