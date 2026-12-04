// OpenDX DRI stub generator SHA-256: 9cda342274f1be21f9562eabe14c07f0bab72def5868e41c9a38b74667ac68d3
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
