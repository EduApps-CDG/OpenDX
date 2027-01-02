// OpenDX DRI stub generator SHA-256: 41d6c92336439235f6dded239faa823a395829205fac8d260be958d7db7d0278
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Resource::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Resource::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
