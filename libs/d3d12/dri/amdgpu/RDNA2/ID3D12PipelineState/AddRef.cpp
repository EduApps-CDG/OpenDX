// OpenDX DRI stub generator SHA-256: 32abbb5d9bf0ae8ae219dc3b6d156494a3268f5272f42676cd9190be682031ea
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12PipelineState::AddRef. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
