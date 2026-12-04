// OpenDX DRI stub generator SHA-256: 8759ddd12151d2500f93323455bf70371127aae31b5c1f31ac3424371ee45797
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
