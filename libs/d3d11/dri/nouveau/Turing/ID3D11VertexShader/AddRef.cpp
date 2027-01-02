// OpenDX DRI stub generator SHA-256: c1e974b861330ccaea6e7d68a2761b29efc9a29e8464387231200c3a3025e5c7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11VertexShader::AddRef. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11VertexShader_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
