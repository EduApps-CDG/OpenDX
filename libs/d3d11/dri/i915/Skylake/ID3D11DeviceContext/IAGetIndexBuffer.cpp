// OpenDX DRI stub generator SHA-256: 7ffe1e499cdb613faa18a779d1743d6674f00ed2681eb44599a2b59f2664a566
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::IAGetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::IAGetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::i915::Skylake
