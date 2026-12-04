// OpenDX DRI stub generator SHA-256: b211371572a340c6c9374252df9fd3df1ea0912fdd2d3125a3ba305f2efd0ac0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
