// OpenDX DRI stub generator SHA-256: a04668b6799da8c8d597e065e5f7170dad3a3f74d49210ac865179090defe1c4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::D3D12SerializeRootSignature(description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::CannonLake
