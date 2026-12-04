// OpenDX DRI stub generator SHA-256: 495b4f1a4dd41d8037899ee6cc09ff11a54133537226ad8a82462f492a656a1d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
