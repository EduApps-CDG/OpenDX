// OpenDX DRI stub generator SHA-256: 67eaae3fde239ea1acfa8dc2faf3916c970efb4ef6a7b648a62bad01cc64bc81
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::CreateCommittedResource to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommittedResource(::odx::dri::NativeCall<HRESULT> native, const D3D12_HEAP_PROPERTIES * stubArg0, D3D12_HEAP_FLAGS stubArg1, const D3D12_RESOURCE_DESC * stubArg2, D3D12_RESOURCE_STATES stubArg3, const D3D12_CLEAR_VALUE * stubArg4, REFIID stubArg5, void ** stubArg6) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::CreateCommittedResource(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
