// OpenDX DRI stub generator SHA-256: 63ef206e2fa4c63022930c2c4ed34aaf4088c9fd7a614a0bd720c8b386d3b0c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DrawIndexed to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DrawIndexed(receiver, IndexCount, StartIndexLocation, BaseVertexLocation);
}

} // namespace odx::dri::d3d11::i915::IceLake
