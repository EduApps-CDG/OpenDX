// OpenDX DRI stub generator SHA-256: 14802319bcb8fcc8d47554fb277a5bfb726977ba66074a7f8a67b5c7d41c0cbe
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
