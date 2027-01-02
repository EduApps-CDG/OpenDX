// OpenDX DRI stub generator SHA-256: 766b20641ca636eb56ffeb118c2a02248ba57abafc072c748bd81aec3a6efb6c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11PixelShader::GetDevice. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11PixelShader_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
