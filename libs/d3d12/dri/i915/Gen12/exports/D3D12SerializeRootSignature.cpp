// OpenDX DRI stub generator SHA-256: 16a43846f9ce58c714303d36ae176bc1338ecca13fe4bebb374cf1a54b23f90c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Gen12
