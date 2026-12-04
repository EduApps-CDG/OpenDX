// OpenDX DRI stub generator SHA-256: b78f635754e31003775849f1d36ac04b88f71096e341ac70faa1c1e6d1f3c6ce
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::Xe3
