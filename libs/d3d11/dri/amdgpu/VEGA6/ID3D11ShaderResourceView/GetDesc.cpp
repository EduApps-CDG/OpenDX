// OpenDX DRI stub generator SHA-256: 3d87bb0906a80d79e1d6564f7644864cc0587e8199e2a29325274ed8291acc9f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
