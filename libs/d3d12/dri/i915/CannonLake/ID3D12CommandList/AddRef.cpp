// OpenDX DRI stub generator SHA-256: a9a2d6d935dfa2fbe70c79a4e444b183fad6c7a2302ccd8c8aaf428a514635a8
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
