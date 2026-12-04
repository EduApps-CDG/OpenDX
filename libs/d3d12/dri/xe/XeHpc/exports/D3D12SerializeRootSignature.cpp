// OpenDX DRI stub generator SHA-256: e7fe384a287e430dc0073d5ec7b29c2d81ec70c947f1184b44dec50ba7fad756
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::XeHpc
