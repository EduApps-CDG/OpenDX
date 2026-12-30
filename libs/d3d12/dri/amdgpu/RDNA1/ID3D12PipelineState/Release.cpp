// OpenDX DRI stub generator SHA-256: 6b516e72a749fb27312cb1b3f3aa86f56d7e7adf4cbe7a94f25c27e20644df27
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
