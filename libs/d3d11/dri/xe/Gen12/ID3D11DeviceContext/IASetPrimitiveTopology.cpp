// OpenDX DRI stub generator SHA-256: 8a7d1b08b22484dcb9239f14cddcc75970b33ac9a8dc30abd4ade7fd937ab1bb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetPrimitiveTopology. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::xe::Gen12
