// OpenDX DRI stub generator SHA-256: a27ff165ff3d9836022197ff6c1b4a8352e2cc0442f46d35d7af7f0052e8b7ba
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::Draw. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::xe::Gen12
