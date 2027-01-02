// OpenDX DRI stub generator SHA-256: c657544369873de939f8d558b5e379a57cc74ae501fe992d44a0f9d4e959bc6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
