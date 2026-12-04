// OpenDX DRI stub generator SHA-256: e9e218b61a6dac6edc9e3069c14e13a737a7c0037f03c575f244f5d8570e8f4f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
