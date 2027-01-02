// OpenDX DRI stub generator SHA-256: 9e1696747ac1da53adbd35db526ffdd1e7f928e1fc046acd9f04d7c6f4092f3f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::Draw. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
