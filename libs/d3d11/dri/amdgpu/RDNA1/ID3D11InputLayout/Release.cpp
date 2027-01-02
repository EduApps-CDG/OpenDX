// OpenDX DRI stub generator SHA-256: fc5bc27a85817a72b300714cedd151bca0a14053c1a5537c22475fd1705a807c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
