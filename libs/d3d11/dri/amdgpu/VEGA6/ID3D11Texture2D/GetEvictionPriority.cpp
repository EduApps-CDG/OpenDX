// OpenDX DRI stub generator SHA-256: 8cdc8e6e4178cea65fd8fc1c53061921c39aa5298d0f7b426ff2cdaae634c46a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Texture2D::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
