// OpenDX DRI stub generator SHA-256: 300b06153d0df8591a4286fde719e47739a607819c59e5d5c3c5713233ed6a6f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::IceLake
