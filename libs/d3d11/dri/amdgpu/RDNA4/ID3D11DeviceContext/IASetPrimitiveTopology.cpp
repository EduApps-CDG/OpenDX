// OpenDX DRI stub generator SHA-256: 863e209d0d33892a5c1119793181ba14020af65393b070615c69f5dff57433a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::IASetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
