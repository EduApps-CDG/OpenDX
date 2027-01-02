// OpenDX DRI stub generator SHA-256: 7290f10025c184ef841d486a27204c3cce3cd3a2652d82007397a84e53ec819a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DepthStencilState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11DepthStencilState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
