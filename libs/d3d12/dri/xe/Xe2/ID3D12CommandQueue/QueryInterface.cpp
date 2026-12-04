// OpenDX DRI stub generator SHA-256: a9607420a45d25c5a822618a1219107be8ac7fc824b1ac7061ee875128077f5c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::ID3D12CommandQueue& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandQueueStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2
