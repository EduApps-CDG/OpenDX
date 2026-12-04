// OpenDX DRI stub generator SHA-256: ac11906255020c24b76cf1e35b9f741aeda17849d79787950b7e169850dbf3a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandQueueStub::Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
