// OpenDX DRI stub generator SHA-256: 98bdb1b190f51863bdec893caf77a8577c7a7269a1dcc99b64c0317aed8949c3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
