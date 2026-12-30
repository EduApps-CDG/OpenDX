// OpenDX DRI stub generator SHA-256: 79d174d940f30b256971d59102947e44de759ae3d2f670be2a4c4896cf1a24cc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12Device::CreateRootSignature. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
