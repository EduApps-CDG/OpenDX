// OpenDX DRI stub generator SHA-256: e0304db77d777715bcf878b2b16e66d1de2b8e57d10d53bb99a9a714764ea85a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12PipelineState::AddRef. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
