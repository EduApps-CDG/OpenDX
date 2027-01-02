// OpenDX DRI stub generator SHA-256: d806e491684fa916220a8bed711d80c29fafe1cd746d169c1178b0daa35ef7a7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11PixelShader::AddRef. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
