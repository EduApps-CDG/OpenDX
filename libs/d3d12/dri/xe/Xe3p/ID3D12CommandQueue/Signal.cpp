// OpenDX DRI stub generator SHA-256: 501525769a45da98dcd610f993ae0124f1e1d2ecb8bd1cd71265067ac5afa455
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandQueueStub::Signal(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3p
