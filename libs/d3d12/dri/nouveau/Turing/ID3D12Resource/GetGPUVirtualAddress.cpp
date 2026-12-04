// OpenDX DRI stub generator SHA-256: 9578331264448771789c6161df428688594c1864189f7c375823d4273a259fc8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Resource::GetGPUVirtualAddress. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
