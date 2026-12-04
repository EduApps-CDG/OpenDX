// OpenDX DRI stub generator SHA-256: d02ccb9c662c7ab9d12a9fb557a1115241c7380ce0e711144abe11e19a3dd6af
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
