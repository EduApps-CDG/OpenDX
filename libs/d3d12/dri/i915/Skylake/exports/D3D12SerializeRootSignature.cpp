// OpenDX DRI stub generator SHA-256: 00c18737ec7390c7edb4ea7a2227492649a3883b6c39cc9e3ebed1249eb1b62f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Skylake
