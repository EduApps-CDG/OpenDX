// OpenDX DRI stub generator SHA-256: f864efe330f63e425df634b646cd36a30bf1281ed75758ac2ab62989a5129be4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
