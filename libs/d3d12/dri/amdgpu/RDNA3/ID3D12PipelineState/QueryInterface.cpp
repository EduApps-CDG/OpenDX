// OpenDX DRI stub generator SHA-256: acf26d814d37fb2d1ed5e047e57bfa3f13092df4ea0625bcea7d2cbd910557a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12PipelineState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12PipelineStateStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12PipelineStateStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
