// OpenDX DRI stub generator SHA-256: d178f0e396d4de1a20ff19708330a8a2a7d6897b0f11fb1b0e00b21b0742a740
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
