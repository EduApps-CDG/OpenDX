// OpenDX DRI stub generator SHA-256: 11c59e507804d7dc51f1b53c149c7bb3b4754aac8f002202ae1b07fe169174ea
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
