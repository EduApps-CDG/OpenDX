// OpenDX DRI stub generator SHA-256: c001c833c6daf308bba65d5d908953c3994f443083ca46b37af05cfbc57b963c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11VertexShader::GetDevice. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
