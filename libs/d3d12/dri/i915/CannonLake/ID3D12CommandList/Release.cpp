// OpenDX DRI stub generator SHA-256: 8a5d51e0f7ebf9e44293081546e65f2ea52b9af5240daaf5fac4d9a8617ec4ed
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
