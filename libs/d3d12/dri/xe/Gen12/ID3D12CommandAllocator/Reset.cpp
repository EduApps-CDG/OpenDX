// OpenDX DRI stub generator SHA-256: 044625ff40aab7ead9cea28fce72b35a7ea8ae3df6129fb2e49e78014dfaf117
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandAllocator::Reset. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Reset(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
