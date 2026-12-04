// OpenDX DRI stub generator SHA-256: 3fe56ea3950940f0fdd83e74c0bb14242feb086174c7c2cea3c00f06b88a8856
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::RSSetScissorRects(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
