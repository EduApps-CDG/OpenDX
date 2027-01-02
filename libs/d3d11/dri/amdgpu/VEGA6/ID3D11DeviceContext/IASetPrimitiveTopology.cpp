// OpenDX DRI stub generator SHA-256: 4c44cbe4919c4cf9d331872ad40022623dd8df886daa2e974700d7f364daccb9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetPrimitiveTopology. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
