// OpenDX DRI stub generator SHA-256: e101752c2ad8a4c9a6adc28f7c894e5de009ac30f60cd3d82a20c53fa0a272f7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetPrimitiveTopology. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::nouveau::Turing
