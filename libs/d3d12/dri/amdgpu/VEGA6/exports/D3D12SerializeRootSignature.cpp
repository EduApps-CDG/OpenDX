// OpenDX DRI stub generator SHA-256: 751cd334f899d0fb009d13169a6cebc3c192687ace4577699714f48a76046d4b
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of D3D12SerializeRootSignature. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3d12::native::nativeD3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
