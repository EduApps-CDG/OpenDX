// OpenDX DRI stub generator SHA-256: 5ff8f8557fc481b6f039eaaa0ba420f262112f7441b039981bfc052be11b99db
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of D3D12SerializeRootSignature. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3d12::native::nativeD3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::nouveau::Turing
