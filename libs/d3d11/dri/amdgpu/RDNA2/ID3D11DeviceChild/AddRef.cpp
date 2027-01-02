// OpenDX DRI stub generator SHA-256: 13a561f8c36f88a1dc733e074ed1f6e75a0d81701461d8781dd8b861bc0e9b2e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
