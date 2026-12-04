// OpenDX DRI stub generator SHA-256: ea0edbbbd94ba080fb4ef16c8046c91fe0c9eb532e6e281c7852a770ed69e168
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
