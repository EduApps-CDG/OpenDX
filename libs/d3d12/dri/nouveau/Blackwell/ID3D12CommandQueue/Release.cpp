// OpenDX DRI stub generator SHA-256: 01e674b02b3c0650dd5005689a36107f6cf870f7b61d3930e62770b5f17d924d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
