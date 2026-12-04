// OpenDX DRI stub generator SHA-256: 3c87a8164c100d9697579c8889c2aa691ef6e4e50bafd6cc580dff18cef3aed9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
