// OpenDX DRI stub generator SHA-256: 1ab36f6a09167472bc73feb2d557430e8ddba093e5fb4a30f6f3eb9de1641e0b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::Draw. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::nouveau::Turing
