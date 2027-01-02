// OpenDX DRI stub generator SHA-256: 076974dfadfd1e780e124ad88d89c55fe9469849974f88adcdabdca40c2a85f7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
