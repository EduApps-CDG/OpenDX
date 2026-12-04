// OpenDX DRI stub generator SHA-256: ce24e0ef432e619ac7ce6fecef149906b2269c54a3b01b60be8064b5a2fd00dc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
