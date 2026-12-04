// OpenDX DRI stub generator SHA-256: d71fb5f862ccc7da004fa90efae5dd3750314197736f00d45b86f5dc6bb033fd
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
