// OpenDX DRI stub generator SHA-256: 809c5bd59f556a4c665d8ac5a1b067d6aa1255d785589c443a1121cc25f2a9ac
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetPrimitiveTopology. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
