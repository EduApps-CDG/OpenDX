// OpenDX DRI stub generator SHA-256: c12f5d50bd2a1763baea93014f572886d0a7bfd061f24c18adacddafe0abf560
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
