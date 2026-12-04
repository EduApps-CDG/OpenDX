// OpenDX DRI stub generator SHA-256: 55a977b628b09edf1fe0248f346f2acd17e230bd68fbd7282190893e4a9bc4c8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::Xe3
