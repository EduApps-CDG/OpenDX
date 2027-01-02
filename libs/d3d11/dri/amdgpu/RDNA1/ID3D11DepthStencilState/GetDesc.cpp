// OpenDX DRI stub generator SHA-256: 0a88b96a8dfc3968aa6d265735aac71b56fd7a1d0d50373fcb036a06f19afef1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
