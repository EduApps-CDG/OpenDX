// OpenDX DRI stub generator SHA-256: b11d4158c3bb7ac59f606b2c82f35d69d2aec488caaadaea02a520b0bb69f3bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
