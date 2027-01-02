// OpenDX DRI stub generator SHA-256: 4ad995006fe9b7da81516a379f859c427c3846b07acafea2de017019ea9f3019
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::DrawIndexed to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::DrawIndexed(receiver, IndexCount, StartIndexLocation, BaseVertexLocation);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
