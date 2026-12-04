// OpenDX DRI stub generator SHA-256: 9dec6a71e49522a049143c0a3d10c9daed1901aa5e0f716e97e17df4e5b7599a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::XeHpg
