// OpenDX DRI stub generator SHA-256: 2a200395fa22ae6447d73884dfb999488614a3501dd77812911a745fd877af63
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Xe2
