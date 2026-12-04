// OpenDX DRI stub generator SHA-256: a83c55f5908eeb8cd9172899f365b9ccba912606f936a5c08e7ca6ec76a051fa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12PipelineState::Release. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
