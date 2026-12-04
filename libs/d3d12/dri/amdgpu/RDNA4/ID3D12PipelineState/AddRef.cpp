// OpenDX DRI stub generator SHA-256: 34df088fab37439164a991323b11fc99ffef5276018e1b41106f5afa99f667b9
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
