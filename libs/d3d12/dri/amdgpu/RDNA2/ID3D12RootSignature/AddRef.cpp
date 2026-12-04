// OpenDX DRI stub generator SHA-256: 063021ab17b9e91f0867ac9424fe54c529d516cda3cf8941fe6622a6f27ac743
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12RootSignature::AddRef. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
