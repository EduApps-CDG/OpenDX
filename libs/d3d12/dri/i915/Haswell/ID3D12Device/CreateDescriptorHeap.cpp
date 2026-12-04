// OpenDX DRI stub generator SHA-256: fce8bc7713f34d6f12a57523e8dbd653c4f2f3d7ff3a0f4173210a6699774064
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::CreateDescriptorHeap to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::ID3D12Device& receiver, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::CreateDescriptorHeap(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Haswell
