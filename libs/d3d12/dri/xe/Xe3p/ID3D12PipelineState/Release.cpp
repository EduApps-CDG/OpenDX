// OpenDX DRI stub generator SHA-256: 1bdb46ba6e3d3bb6782ee26831df97d81f70caf991b97e8f9316adfae962aa7e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
