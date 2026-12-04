// OpenDX DRI stub generator SHA-256: 3b192c4468fbb2f1acd328183d39d7f7eaa0b3375b14d2a79227b6b49ad60183
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
