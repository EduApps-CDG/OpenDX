#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Device::GetCopyableFootprints through the shared native operation. */
void ID3D12DeviceStub::GetCopyableFootprints(::odx::dri::NativeCall<void> native, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Device::GetCopyableFootprints not implemented\n", stderr);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
