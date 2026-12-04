// OpenDX DRI stub generator SHA-256: d6cbc2a4a2363cf8c7d3abbe8399a060d003f215a3fb58a69fef15b5e08dc2a3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12PipelineState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12PipelineStateStub::QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12PipelineStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
