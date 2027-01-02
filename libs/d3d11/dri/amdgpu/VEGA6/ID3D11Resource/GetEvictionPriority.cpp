// OpenDX DRI stub generator SHA-256: 67b8038489d23214d09e558b1c8b3bcce2fd3577fe90257a8a7f92b68b145a75
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Resource::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
