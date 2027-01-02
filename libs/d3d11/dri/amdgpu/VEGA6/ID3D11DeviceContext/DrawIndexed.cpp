// OpenDX DRI stub generator SHA-256: 3b200363bf59bfebe96dd5b90b547e1a1e430eec5448dd56a6af2d9c253749fd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexed and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexed not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
