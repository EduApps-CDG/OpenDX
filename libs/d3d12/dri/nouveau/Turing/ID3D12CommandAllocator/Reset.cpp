// OpenDX DRI stub generator SHA-256: 39729ad6b6e330797305156a76e7bb6e2368b7162728df7c066e6be061ae657a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12CommandAllocator::Reset. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Reset(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
