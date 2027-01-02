// OpenDX DRI stub generator SHA-256: ee55664ebe97ac174c141ab77fdc53e1637209a685b0dfc8c6610facf9ce8b3d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DrawIndexedInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DrawIndexedInstanced(receiver, IndexCountPerInstance, InstanceCount, StartIndexLocation, BaseVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::i915::IceLake
