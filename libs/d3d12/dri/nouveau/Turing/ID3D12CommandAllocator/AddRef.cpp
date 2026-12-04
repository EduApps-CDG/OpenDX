// OpenDX DRI stub generator SHA-256: 7b679febbf5acb5ce8ec7a41583e5a8344c2cd647cf2ace5bde7a58fef87b55d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandAllocator::AddRef. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
