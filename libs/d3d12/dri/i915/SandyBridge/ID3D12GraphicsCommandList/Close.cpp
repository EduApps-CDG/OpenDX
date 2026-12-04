#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12GraphicsCommandList::Close through the shared native operation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12GraphicsCommandList::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d12::i915::SandyBridge
