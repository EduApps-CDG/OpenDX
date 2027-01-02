// OpenDX DRI stub generator SHA-256: e0798f4188c162b70baa9144d644771c6ad988cd6320dc1df81fa7e29545cabd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
