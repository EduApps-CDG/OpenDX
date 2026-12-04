// OpenDX DRI stub generator SHA-256: d247beb43b6569fdb996b39d02cd7d453b4c659e3dd28d829d927a954a934d70
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
