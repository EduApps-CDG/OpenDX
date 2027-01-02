// OpenDX DRI stub generator SHA-256: 8b36bf47636984de62edf24399247024319644b454966fa6b8022fdc3b77a962
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
