// OpenDX DRI stub generator SHA-256: ab7869f440ae3b344b847936bfd04a26fab6e239a216f7c625f363454b2bc8ec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::GetType and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Texture2D::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
