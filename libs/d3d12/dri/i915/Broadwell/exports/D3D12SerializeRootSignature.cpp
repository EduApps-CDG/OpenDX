// OpenDX DRI stub generator SHA-256: e821433e5570ac0fa50d49a5d3193386562475094186b36eaa0cb677ee269954
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Broadwell
