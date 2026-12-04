// OpenDX DRI stub generator SHA-256: cc332583ff3b8e9eab04f798aa66bf20abe7dd76383051738926170beaffbce7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
