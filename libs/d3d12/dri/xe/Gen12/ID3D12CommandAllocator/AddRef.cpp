// OpenDX DRI stub generator SHA-256: 69acfb215f677b8c5c73a1c88b1bcb7853b2df9f563bb8797193c1ff07d3e526
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandAllocator::AddRef. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
