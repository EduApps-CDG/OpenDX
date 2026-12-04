// OpenDX DRI stub generator SHA-256: 1279763b818c72bfb47624ec8012585ec60e871fa6097f877d3a3fca6ece687d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::CreateDescriptorHeap to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::odx::dri::NativeCall<HRESULT> native, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::CreateDescriptorHeap(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IceLake
