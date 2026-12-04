// OpenDX DRI stub generator SHA-256: c09a56530cc65007367c0be38acbce17ca852757fb348734261e7f60a8db62f0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
