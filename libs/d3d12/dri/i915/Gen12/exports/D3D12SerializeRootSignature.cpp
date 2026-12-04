// OpenDX DRI stub generator SHA-256: 56462dcb258fcdca89b4d7dace77beba0cdbd36298e123dd90558d8117420177
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates D3D12SerializeRootSignature to the previous GPU generation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::D3D12SerializeRootSignature(native, description, version, blob, diagnostics);
}

} // namespace odx::dri::d3d12::i915::Gen12
