// OpenDX DRI stub generator SHA-256: 1692d4b7171d7a29a535e9bbfe3ee342dd80199c91a87735a679fa9ff911162e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
