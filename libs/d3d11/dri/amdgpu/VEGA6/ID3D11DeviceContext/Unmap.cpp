// OpenDX DRI stub generator SHA-256: d48fd852d4611fdbd90bbed51c2a2059110f5319b617687b41a64af15fa3f364
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::Unmap and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    std::fputs("Method ID3D11DeviceContext::Unmap not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
