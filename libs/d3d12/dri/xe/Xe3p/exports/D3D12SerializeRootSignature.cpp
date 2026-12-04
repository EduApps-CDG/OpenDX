// OpenDX DRI stub generator SHA-256: 479d9f70300ac0f0d1f8e4473d168d9bc76e30cd4372edc10918832cce2b47a5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::Xe3p
