// OpenDX DRI stub generator SHA-256: ad3bc53ea67ccb71b5b556649f6879ad60570021bc8e30c8b68b33918a68fdf2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
