// OpenDX DRI stub generator SHA-256: e691167db97dc0820ad8a41994695584cf186f331d1c77fb78f30c1eeaf3454e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
