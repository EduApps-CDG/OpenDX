// OpenDX DRI stub generator SHA-256: 3c9af727476d3876e07bd7130c4721a199c0c420b5edf42549411ff594d90d25
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
