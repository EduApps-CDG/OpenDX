// OpenDX DRI stub generator SHA-256: 19eb3c12f5a125ee63eed2153c29be391560386da963c2f460343027a7ec5ef1
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::RSSetScissorRects to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::RSSetScissorRects(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
