// OpenDX DRI stub generator SHA-256: ec15e88f3b5c7f3fd0f16c51fc930b0fd3075cbaa87d55d5b07bee3391151d06
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Device::CreateDescriptorHeap. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::ID3D12Device& receiver, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateDescriptorHeap(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Turing
