// OpenDX DRI stub generator SHA-256: 24985bcff97ca88c0890503fe9ae55e1027dfefd6ed0725626a95d3a2a860225
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::XeHpc
