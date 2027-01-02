// OpenDX DRI stub generator SHA-256: 8f93bfceee02266939fdd67daa64488ee91acdda9e117e646d7b04b2da4b9eac
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11VertexShader::GetDevice. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
