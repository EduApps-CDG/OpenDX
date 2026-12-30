// OpenDX DRI stub generator SHA-256: 7c53b2ecb79951d59a1ee1cf05e8806feff713aff295d7232f318a125d8bc052
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12PipelineState::AddRef. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
