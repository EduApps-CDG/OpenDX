// OpenDX DRI stub generator SHA-256: 2d09714f167fccaf7b5ad81546c1f85261f5ef289351cac6c4f233293688b1c0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
