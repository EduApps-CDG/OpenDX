// OpenDX DRI stub generator SHA-256: 127db7237c0225d01832474c49a8eade2d2d1c27ee0488f44f54946e5daf1974
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::IASetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::i915::Skylake
