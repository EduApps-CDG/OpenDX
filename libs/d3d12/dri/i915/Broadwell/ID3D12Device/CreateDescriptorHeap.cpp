// OpenDX DRI stub generator SHA-256: 7963ed9050ae1cc5f5d36ea77ccfe521ca91089f096ca0074dff20526f797132
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::CreateDescriptorHeap to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::ID3D12Device& receiver, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::CreateDescriptorHeap(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Broadwell
