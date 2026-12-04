// OpenDX DRI stub generator SHA-256: 8973a6aeaf3f3c8fc78d9570b7af5d38ff020a57ac91de004b8bb2e7bbc3c225
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::Xe2
