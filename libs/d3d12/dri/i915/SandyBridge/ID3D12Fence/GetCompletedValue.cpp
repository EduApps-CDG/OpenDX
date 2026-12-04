#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Fence::GetCompletedValue through the shared native operation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Fence::GetCompletedValue not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d12::i915::SandyBridge
