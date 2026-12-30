// OpenDX DRI stub generator SHA-256: fd005d7d2bf5a5fd4026f688ba72081a5e2f4cb0116861ce5c613882162c0b14
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
