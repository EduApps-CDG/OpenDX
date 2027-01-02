// OpenDX DRI stub generator SHA-256: 685952044b8ac2da3f3741b9faab74136f507d54f3c7d4b426950a800331ef00
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Texture2D::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
