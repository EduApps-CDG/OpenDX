// OpenDX DRI stub generator SHA-256: 6291fadae2ffc30b33d82e3a125ed003d942e275cfbc66ef9e0085a641f2998b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::ID3D12CommandQueue& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandQueueStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
