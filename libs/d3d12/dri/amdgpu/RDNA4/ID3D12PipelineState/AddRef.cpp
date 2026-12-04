// OpenDX DRI stub generator SHA-256: 2c2f46bbaeed7b08bc31912c92c96dafeebf809f1180f8d9e4b06dd2a0ae5e1a
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
