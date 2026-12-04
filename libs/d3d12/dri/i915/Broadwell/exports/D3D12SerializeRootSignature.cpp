// OpenDX DRI stub generator SHA-256: 561fb9f6f817d4675c413144362be372ab4fd9c5ad8ad4b936b1f324483952e9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Broadwell
