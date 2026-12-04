// OpenDX DRI stub generator SHA-256: 03c8c5ce00cd7633b664bbf269b82faba37dcd80da46d961dfb89dbc83cc60a0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
