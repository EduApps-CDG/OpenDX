// OpenDX DRI stub generator SHA-256: baca9b8842a19eb0331c8efedd06d514b170410be36653f39b8d8b218a9dce19
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandQueue::Signal. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing
