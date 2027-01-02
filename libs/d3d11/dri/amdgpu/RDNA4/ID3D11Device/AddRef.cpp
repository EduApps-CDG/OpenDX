// OpenDX DRI stub generator SHA-256: 5f7e6652ed2ef01613c5a13bd7d9c0fb21282563a72be5cb2358d515efcd078c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
