// OpenDX DRI stub generator SHA-256: 5ce3a670524defa65dbe23ee36f70a0890f3b9ebdd3212a475f969f49c32ce93
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::CreateDescriptorHeap to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::odx::dri::NativeCall<HRESULT> native, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::CreateDescriptorHeap(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
