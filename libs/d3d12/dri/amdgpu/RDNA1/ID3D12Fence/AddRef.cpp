// OpenDX DRI stub generator SHA-256: 7365cf2f3cb9bfab1eaaea2aa2cfbeaa07bd489c6fcae188e5417f2e48b217a7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
