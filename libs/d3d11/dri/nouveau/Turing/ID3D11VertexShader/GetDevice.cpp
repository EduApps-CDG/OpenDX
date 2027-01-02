// OpenDX DRI stub generator SHA-256: c4af3705bc51a414c9d5af2f9d8e5f4727396ee24a175002ba18585537a2621b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11VertexShader::GetDevice. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Turing
