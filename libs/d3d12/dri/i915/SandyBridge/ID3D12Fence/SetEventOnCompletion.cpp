#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Fence::SetEventOnCompletion through the shared native operation. */
HRESULT ID3D12FenceStub::SetEventOnCompletion(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, void * stubArg1) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Fence::SetEventOnCompletion not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d12::i915::SandyBridge
