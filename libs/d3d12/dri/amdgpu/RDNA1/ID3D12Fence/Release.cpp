// OpenDX DRI stub generator SHA-256: 493423b95bf5a489db300ba2789e7149ee645bee1b791e671a5ccca226ce4cab
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
