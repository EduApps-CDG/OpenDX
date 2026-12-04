// OpenDX DRI stub generator SHA-256: ca44e990efb7da608d66e31e9b120db58ef7cc202dd1046ce3b9dd1baaa98f1d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
