#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements D3D12SerializeRootSignature through the shared native operation. */
HRESULT WINAPI D3D12SerializeRootSignature(::odx::dri::NativeCall<HRESULT> native, const D3D12_ROOT_SIGNATURE_DESC * description, D3D_ROOT_SIGNATURE_VERSION version, ID3DBlob ** blob, ID3DBlob ** diagnostics) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method D3D12SerializeRootSignature not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (blob) *blob = nullptr;
    // Clear the unproduced object when the caller supplied storage.
    if (diagnostics) *diagnostics = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d12::i915::SandyBridge
