// OpenDX DRI stub generator SHA-256: 73e63dcaf0d018c728439ae292d8319b494ba7790a8e399d03cb7af149c0b5dc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::GetCopyableFootprints. */
void ID3D12DeviceStub::GetCopyableFootprints(::ID3D12Device& receiver, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetCopyableFootprints(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
