// OpenDX DRI stub generator SHA-256: 2ffdce2f71be1ffb31c1acdedde31b0f9140301c24063cb06a4d963d9eb30e4c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12PipelineState::AddRef. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
