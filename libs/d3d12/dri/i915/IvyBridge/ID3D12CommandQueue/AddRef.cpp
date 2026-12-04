// OpenDX DRI stub generator SHA-256: fee645aa8af8200e94603112505e952a26a483d37ffd14e61f3c60ebd3811e15
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
