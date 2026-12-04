// OpenDX DRI stub generator SHA-256: 6fadbb0b6510016e5683c1ddbaee6ab6079632d540826dfa43b329eea3f83824
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandQueue::Release. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
