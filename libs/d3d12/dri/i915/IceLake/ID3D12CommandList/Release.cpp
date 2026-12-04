// OpenDX DRI stub generator SHA-256: 373f5a690d9605bbe190159e0b8365c325ae523cab2f974260fa8258224778e7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
