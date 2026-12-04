// OpenDX DRI stub generator SHA-256: b31799ce02e8542d3175d93bbdeef9b1c1b194734b90d89bf50f76e1f1140b35
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::IceLake
