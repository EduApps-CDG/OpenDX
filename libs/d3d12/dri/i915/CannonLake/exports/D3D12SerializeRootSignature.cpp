// OpenDX DRI stub generator SHA-256: d53e7ba99da53463555faf67a873c3d90f80bf52efdd776e78bb0cd3c68947a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::CannonLake
