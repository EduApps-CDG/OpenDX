// OpenDX DRI stub generator SHA-256: d91f0ec975ebaacfa76e4ccb454d7555c48e5c52f68f24b227fdba97e2dede0b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandAllocator::Reset. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Reset(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
