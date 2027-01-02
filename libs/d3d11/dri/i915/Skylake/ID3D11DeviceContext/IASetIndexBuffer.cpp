// OpenDX DRI stub generator SHA-256: 689ead1cbd089ec00afd7b2e7aff4f92717c90b6252ec05c42000d6da27865cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::IASetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::IASetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::i915::Skylake
