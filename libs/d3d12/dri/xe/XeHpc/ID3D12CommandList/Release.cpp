// OpenDX DRI stub generator SHA-256: 1177cf67e6ce0b0c5c3923223003c0c15d507830f27cabce15d7d2f5f10aced3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
