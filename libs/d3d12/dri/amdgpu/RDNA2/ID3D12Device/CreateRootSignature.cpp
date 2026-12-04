// OpenDX DRI stub generator SHA-256: e92845943f37f59be0f8a2b21d14b4b0d431d0bec646bcc1e7a391b1a95586e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::CreateRootSignature. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
