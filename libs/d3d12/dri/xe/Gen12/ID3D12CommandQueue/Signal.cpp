// OpenDX DRI stub generator SHA-256: 5d03d1175b684413fc6b683842082775d98d87a9872f444d6cf92d209d44e53b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandQueue::Signal. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
