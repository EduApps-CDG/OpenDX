// OpenDX DRI stub generator SHA-256: 82eaa52d2c39349256de16092906195bc95f71b9753883e976843d66315431d9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::ID3D12CommandQueue& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandQueueStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
