// OpenDX DRI stub generator SHA-256: 9f598ab191d5a4726a906c42cfa6d3d7b1b2a9a40b3ed60e90e98308bfb70310
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of D3D12SerializeRootSignature. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3d12::native::nativeD3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
