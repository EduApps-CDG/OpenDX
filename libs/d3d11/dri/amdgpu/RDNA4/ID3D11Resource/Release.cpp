// OpenDX DRI stub generator SHA-256: 4ca409b909d5fc7628879a7ab6d0f1d6326e7892ec56a5946b9d8910b8e747c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
