// OpenDX DRI stub generator SHA-256: 7837e5daf49426736bcf2cb225f94f8e9829e214fd1d8dac8d7cd042730008bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
