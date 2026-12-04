// OpenDX DRI stub generator SHA-256: f1089832fef1b54a8f59ed3a4c1fcd17e282a7fd8107eea279c6f63999005e0e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Skylake
