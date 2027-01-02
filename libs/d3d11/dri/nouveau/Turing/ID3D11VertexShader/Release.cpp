// OpenDX DRI stub generator SHA-256: 8e3291821f4ccd5b32302edefd354f5356937666ab4744b2ea8bfbff08ea61c3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11VertexShader::Release. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
