// OpenDX DRI stub generator SHA-256: 8cc4e4c4f5d3bf8ea419c538387b51803828d8d841ca5215223a8e9bba1dcb10
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
