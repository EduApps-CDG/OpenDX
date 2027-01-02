// OpenDX DRI stub generator SHA-256: 08dfd35d11b638fa96ed9053a4b53c87723537ee2a7f5b9624d3d528cee3a274
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::Draw to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
