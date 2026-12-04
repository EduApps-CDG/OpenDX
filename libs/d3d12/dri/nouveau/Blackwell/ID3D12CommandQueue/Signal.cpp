// OpenDX DRI stub generator SHA-256: 779aea26ca34300c060ad18df3e028615f114764d75ac06d6cd95abe66cbd1a2
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandQueueStub::Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
