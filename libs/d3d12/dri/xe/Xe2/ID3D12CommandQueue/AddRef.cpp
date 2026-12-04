// OpenDX DRI stub generator SHA-256: 7bf68ce51e5329cd81704b7c5ca7cdd45905fecbe9698ced06dc7047019a9cfb
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
