// OpenDX DRI stub generator SHA-256: a6cc3b2248c95177c03fdafbcda7242ef1e2e0095827f9aaf11ef1f74ac956a1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::DrawInstancedIndirect to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::DrawInstancedIndirect(receiver, pBufferForArgs, AlignedByteOffsetForArgs);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
