// OpenDX DRI stub generator SHA-256: f645675b5ac3da60963836032d84cb93ce3985d65cdca6c45abd9cc37c377974
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3
