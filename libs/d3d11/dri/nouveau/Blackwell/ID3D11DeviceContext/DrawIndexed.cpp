// OpenDX DRI stub generator SHA-256: 8307c3f39bf7078f27a69184827d303e845f1ba55e1f9f5805c99452f6a157bd
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::DrawIndexed to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::DrawIndexed(receiver, IndexCount, StartIndexLocation, BaseVertexLocation);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
