// OpenDX DRI stub generator SHA-256: 1501ed637d23c1bfa8396182ae062323b468a3e7e244f11f58be3592a2cecc40
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
