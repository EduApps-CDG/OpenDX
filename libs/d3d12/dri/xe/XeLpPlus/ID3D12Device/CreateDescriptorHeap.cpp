// OpenDX DRI stub generator SHA-256: 90696fa7905d90e8a3c9c7f46fb3acb6a70e5ef2b3db180c8d5b8de1f20921bd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::CreateDescriptorHeap to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::odx::dri::NativeCall<HRESULT> native, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::CreateDescriptorHeap(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
