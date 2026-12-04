// OpenDX DRI stub generator SHA-256: d97d0600f43c4b0d8a83ac21bf629971b36edf79bc075774a588e5bd6ae51066
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::DrawInstanced to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::DrawInstanced(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3
