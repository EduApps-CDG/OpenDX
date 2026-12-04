// OpenDX DRI stub generator SHA-256: 3ea82679ee17f2131a6c6400359109cdb6591ec24434162d5156b0ca0b5b0ec0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Haswell
