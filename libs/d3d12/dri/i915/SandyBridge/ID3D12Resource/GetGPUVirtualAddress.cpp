// OpenDX DRI stub generator SHA-256: f8d9864e260ee808920f5c9e6dfdd9947e9696ad291cd96750562f99b87bc661
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Resource::GetGPUVirtualAddress. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
