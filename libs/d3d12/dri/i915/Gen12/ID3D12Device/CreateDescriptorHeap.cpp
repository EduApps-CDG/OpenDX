// OpenDX DRI stub generator SHA-256: dfec02bfdf99707ef4cf8b77038a3cdbe6bd0679dc74008b0801c7993c7d4461
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::CreateDescriptorHeap to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::odx::dri::NativeCall<HRESULT> native, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::CreateDescriptorHeap(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Gen12
