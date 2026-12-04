// OpenDX DRI stub generator SHA-256: 10e8169f13d2b1a1b433f2c48c0122d4b979c2921a6113199c939be16f48dac0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Haswell
