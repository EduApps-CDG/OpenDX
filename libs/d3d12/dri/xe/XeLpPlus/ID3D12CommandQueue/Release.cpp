// OpenDX DRI stub generator SHA-256: ff5801b0647828191184ab427828fdc72720ddeefed25a730f9dfb1bed0d23c6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
