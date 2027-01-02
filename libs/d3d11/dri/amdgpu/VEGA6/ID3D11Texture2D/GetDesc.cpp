// OpenDX DRI stub generator SHA-256: 7481d0e60c61f3899bcb053779708e3aa40f29bcba72d359221380058f761c48
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::GetDesc and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
