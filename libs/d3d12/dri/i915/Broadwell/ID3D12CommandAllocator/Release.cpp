// OpenDX DRI stub generator SHA-256: a7bf7eff0f21e73f923b0fc277e3090e871642192fc881dc75c1c826c03f5368
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
