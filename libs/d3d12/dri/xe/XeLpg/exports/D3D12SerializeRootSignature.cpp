// OpenDX DRI stub generator SHA-256: 23103b24ebda89bbd13a75718e4bae706d53a7e223f6758ae63554f3eec7d444
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::XeLpg
