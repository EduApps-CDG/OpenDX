// OpenDX DRI stub generator SHA-256: d4ccf9098e5ac895adc91738a9738b50c4e6714e02d5179c6ba9ffd7abba3e1e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::XeHpg
