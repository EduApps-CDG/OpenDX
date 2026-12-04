// OpenDX DRI stub generator SHA-256: 217635364855f6c14cb1b9a932a34f9d128be21a9a0a546fdd8591d8dcbe445c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Resource::GetGPUVirtualAddress. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
