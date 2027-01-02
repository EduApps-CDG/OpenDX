// OpenDX DRI stub generator SHA-256: a0675eebc008a53a99157fc41a32f1f7bafeecf6b61fd82c1091aecb5525329f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::DrawIndexed to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::DrawIndexed(receiver, IndexCount, StartIndexLocation, BaseVertexLocation);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
