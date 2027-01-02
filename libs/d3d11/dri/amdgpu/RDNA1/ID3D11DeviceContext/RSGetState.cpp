// OpenDX DRI stub generator SHA-256: ce88cd61207a756e028f55d8578a50e1de6a2e3339327cc8cd2d827cf4e3f942
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::RSGetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::RSGetState(receiver, ppRasterizerState);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
