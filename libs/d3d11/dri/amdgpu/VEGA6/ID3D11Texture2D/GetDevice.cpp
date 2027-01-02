// OpenDX DRI stub generator SHA-256: 5015f6365b006b8677f6882a4e8b03a3c82dfe0665b2ee7371d83df6ebfb213d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::GetDevice and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
