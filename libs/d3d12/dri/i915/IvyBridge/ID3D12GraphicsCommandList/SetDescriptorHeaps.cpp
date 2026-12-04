// OpenDX DRI stub generator SHA-256: 665e94b98a035d3fed0c644f6d802a2e78232802fa76e757308f4578e9cbd067
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
