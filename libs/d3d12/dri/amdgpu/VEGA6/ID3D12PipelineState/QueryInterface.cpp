// OpenDX DRI stub generator SHA-256: 6dce2adeb839412ae96a44fcfda3e6b29d429e351b5f012c9a33ca259db51091
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12PipelineState::QueryInterface. */
HRESULT WINAPI ID3D12PipelineStateStub::QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
