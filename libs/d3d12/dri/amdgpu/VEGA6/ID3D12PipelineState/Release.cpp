// OpenDX DRI stub generator SHA-256: 9ffd5540b63069fa540a92d5a0f2abda53e8637d4495a43ff58d3b810c7a576e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12PipelineState::Release. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
