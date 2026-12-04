// OpenDX DRI stub generator SHA-256: 47dc5f3937ad1e677741df06fdb30a69a423e453b9f6eb965f7b2d778c0ea762
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
