#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Resource::Unmap through the shared native operation. */
void ID3D12ResourceStub::Unmap(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RANGE * stubArg1) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Resource::Unmap not implemented\n", stderr);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
