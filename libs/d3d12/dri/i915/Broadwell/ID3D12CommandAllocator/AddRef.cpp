// OpenDX DRI stub generator SHA-256: c8f489d3190f7de5f88bdb6fb141158931f0c2dd3e1c4763b6cb73799a7de9ff
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
