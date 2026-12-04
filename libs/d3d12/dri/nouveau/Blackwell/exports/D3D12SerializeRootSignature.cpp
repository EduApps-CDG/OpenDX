// OpenDX DRI stub generator SHA-256: c00496789fe0afb6a8ff7fc78fca969015865b4a4f38dee420303c1dd9ce1cb6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
