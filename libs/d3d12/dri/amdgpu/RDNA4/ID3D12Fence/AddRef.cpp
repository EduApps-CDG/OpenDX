// OpenDX DRI stub generator SHA-256: 249c951ac07dca6687821c3e803b697cd55485dda2a21dc301bf4f8486714d70
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
