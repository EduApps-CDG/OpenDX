// OpenDX DRI stub generator SHA-256: f83bbe2e50d4ae4796be76b7d832957486adce59bb935491216ec70627eb2ff0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::CreateCommandList to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandList(::ID3D12Device& receiver, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::CreateCommandList(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
