// OpenDX DRI stub generator SHA-256: 227a9461b628b3fdb40a122df5a18a3c16e6af1cad6c751b60beed0edd2c0a86
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
