// OpenDX DRI stub generator SHA-256: f7dc499c35686add99e1ddc9b734abcb2032a424edbb89bd1c297f47384f30cc
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
