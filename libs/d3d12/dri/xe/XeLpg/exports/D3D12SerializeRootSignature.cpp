// OpenDX DRI stub generator SHA-256: 19f1b4046144bb9a8f1e4b55c36a9c0c16efdfd4b3bd6743ee499fd34c5a5119
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::xe::XeLpg
