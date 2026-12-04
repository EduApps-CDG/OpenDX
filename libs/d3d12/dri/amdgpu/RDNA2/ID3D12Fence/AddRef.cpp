// OpenDX DRI stub generator SHA-256: 7849cc946a9d0da7bd8b460f0e1a4fd088f9196b5120e8d40cec973231974bc0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Fence::AddRef. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
