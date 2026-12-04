// OpenDX DRI stub generator SHA-256: ab6a705447ec3142a083ba98a40205a29bf9f747ffebc1a335949c11dda23871
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of D3D12SerializeRootSignature. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) {
    return ::odx::dri::d3d12::native::nativeD3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::Gen12
