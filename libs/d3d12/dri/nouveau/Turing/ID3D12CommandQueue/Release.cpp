// OpenDX DRI stub generator SHA-256: 14306d3a76e820acac1b74de73c83ac052557b23530902d771ebe4ecc1e04745
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandQueue::Release. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
