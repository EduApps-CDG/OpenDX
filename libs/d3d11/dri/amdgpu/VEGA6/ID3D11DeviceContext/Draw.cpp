// OpenDX DRI stub generator SHA-256: 3ade496cd02c6bdc5c3347fdd3372a8c665739d998d83ac9a45a7c7bc3da17e9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::Draw and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::Draw not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
