// OpenDX DRI stub generator SHA-256: 6cfcf76c6747d5e8ce5fb9ea2488f3bdbe573ffa81a7dcdb10f4e49466b0c4cc
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
