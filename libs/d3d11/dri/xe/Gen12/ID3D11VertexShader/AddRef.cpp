// OpenDX DRI stub generator SHA-256: dbd5409f42d27fc7cf9fcd588a56b39c258e42d8ca770499f70af65f9d27f936
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11VertexShader::AddRef. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
