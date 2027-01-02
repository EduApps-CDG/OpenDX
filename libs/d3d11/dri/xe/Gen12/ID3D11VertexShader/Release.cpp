// OpenDX DRI stub generator SHA-256: afe9366786d6a08352afb5fd4e774a4bc5ce24c393ea010989e6859ad7f1a5f4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11VertexShader::Release. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
