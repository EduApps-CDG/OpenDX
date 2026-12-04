// OpenDX DRI stub generator SHA-256: ad32711ef52410fb33191ce624c4b771c18f37d254e6ece4316ec4b17206c9f1
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
