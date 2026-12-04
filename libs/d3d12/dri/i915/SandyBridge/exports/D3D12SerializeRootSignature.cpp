// OpenDX DRI stub generator SHA-256: 05c9f8851084887003487d32aaf7fe8094b7bb3e8dce9f8ba516afa0765baff3
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of D3D12SerializeRootSignature. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3d12::native::nativeD3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
