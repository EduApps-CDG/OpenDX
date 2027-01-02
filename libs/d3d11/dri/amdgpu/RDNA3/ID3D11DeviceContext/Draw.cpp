// OpenDX DRI stub generator SHA-256: cae00e5b97c75f760a74f96ab23c0efb965933454ea9b34597a707e8620686f4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::Draw to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Draw(::ID3D11DeviceContext& receiver, unsigned int VertexCount, unsigned int StartVertexLocation) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::Draw(receiver, VertexCount, StartVertexLocation);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
