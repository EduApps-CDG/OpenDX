// OpenDX DRI stub generator SHA-256: 4eba16af3cd730d84facede0393b2de952bc84a1bf6be0ffc9effd229dd75d7d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
