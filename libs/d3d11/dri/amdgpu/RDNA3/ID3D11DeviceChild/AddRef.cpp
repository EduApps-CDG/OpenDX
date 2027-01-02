// OpenDX DRI stub generator SHA-256: 227459e9c6b445323c1e424679fda3395ec79bccc5b04e3fc40a18d67f78915d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
