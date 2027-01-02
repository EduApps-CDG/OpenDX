// OpenDX DRI stub generator SHA-256: a718978cec07ac67f8eecd9b4cd01e36c3bcfac966083ddad3635e57b40d930d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11RasterizerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
