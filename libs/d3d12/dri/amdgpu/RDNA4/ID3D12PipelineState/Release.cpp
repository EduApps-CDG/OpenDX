// OpenDX DRI stub generator SHA-256: 8a84c303993078fb85dadba61fb7c1ba09274fb98b96011845ee50a93d825e1d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
