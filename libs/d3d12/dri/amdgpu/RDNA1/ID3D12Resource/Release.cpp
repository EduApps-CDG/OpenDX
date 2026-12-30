// OpenDX DRI stub generator SHA-256: aa280032a9512adb2d6c9247bd3473c5d60951dcd9732e2a5dc016f8791f716a
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
