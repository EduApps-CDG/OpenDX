// OpenDX DRI stub generator SHA-256: 603054d1aabae8ecb681f8700f27f25883f0ec55ed637c1d66c59fa3096731c7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandQueue::AddRef. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
