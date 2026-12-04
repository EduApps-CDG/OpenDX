// OpenDX DRI stub generator SHA-256: 2b914fd7c5b0d0a82cd5726395ca4134035092b41a20eeae4682af7fea4c7dad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandAllocator::Release. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
