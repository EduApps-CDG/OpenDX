// OpenDX DRI stub generator SHA-256: f0e499bef0b9627f54f9ff2861f2c5acd4ef11bed4de4e3b32511235e6bb0ff2
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
