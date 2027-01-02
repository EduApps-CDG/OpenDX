// OpenDX DRI stub generator SHA-256: fc6e6b676b2362c5f9ccf3f41f874b9802c449e9711d0cefaf97f0e4f97b92e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceChild::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceChildStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
