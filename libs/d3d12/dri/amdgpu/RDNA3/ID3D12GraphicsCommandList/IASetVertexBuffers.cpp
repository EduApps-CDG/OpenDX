// OpenDX DRI stub generator SHA-256: af2ce338d89a8600220aa712a0904604681a9e3cc10281b59e25d4c8987be1f5
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::IASetVertexBuffers to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::IASetVertexBuffers(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
