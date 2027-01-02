// OpenDX DRI stub generator SHA-256: 05cf3716a2101101d1d23b0ef012a8cd861512096dfeada0204ae653e5f70958
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::DrawIndexed to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexed(::ID3D11DeviceContext& receiver, unsigned int IndexCount, unsigned int StartIndexLocation, INT BaseVertexLocation) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::DrawIndexed(receiver, IndexCount, StartIndexLocation, BaseVertexLocation);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
