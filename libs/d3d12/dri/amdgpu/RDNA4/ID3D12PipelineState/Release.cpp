// OpenDX DRI stub generator SHA-256: b17f2807b55a19801ddd0a6cd509daa8014f459c004627583ee55df54070416f
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
