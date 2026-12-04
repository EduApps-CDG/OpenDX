// OpenDX DRI stub generator SHA-256: 28f421dad30e60357fe75000e41adac1c7fd02c0ccb61ed97db4cf17727245c0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Fence::Release. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
