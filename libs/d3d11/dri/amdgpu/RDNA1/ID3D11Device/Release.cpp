// OpenDX DRI stub generator SHA-256: 14f73d4ba250265802fff2ebdb7587986905aa756197d7c2d3a4c8c29e3a2708
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
