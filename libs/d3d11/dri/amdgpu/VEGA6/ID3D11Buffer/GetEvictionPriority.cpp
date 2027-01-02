// OpenDX DRI stub generator SHA-256: d5a9e039b6e72bfb410f56837dc4eb12d0f66d37a34d7e8ac753752952e3e5fc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
