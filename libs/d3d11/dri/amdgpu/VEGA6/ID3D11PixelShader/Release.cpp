// OpenDX DRI stub generator SHA-256: 6a8b0610d5cff95946b5d6294a1dcaec09594b6d546f3d212349644ce9da975a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11PixelShader::Release. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
