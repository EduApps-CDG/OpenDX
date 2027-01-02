// OpenDX DRI stub generator SHA-256: b5a55bc06f2224fcab78a56423a1c16b7747c7da70dc97c0b6d63d50335b55d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::IASetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::i915::Broadwell
