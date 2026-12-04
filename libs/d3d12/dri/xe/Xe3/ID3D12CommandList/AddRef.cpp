// OpenDX DRI stub generator SHA-256: 375eb912e192411080aea10ce517baa8b5351a75a96d9c1efb4e927a18f34bd5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
