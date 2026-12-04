// OpenDX DRI stub generator SHA-256: 372e4c857b401d0301a0859d4eb41cf2c5531f9d7ad914354e09caa224c35aab
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
