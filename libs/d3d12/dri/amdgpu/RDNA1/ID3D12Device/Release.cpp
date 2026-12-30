// OpenDX DRI stub generator SHA-256: c843b0e46da58426c73e4448d500c9a3df631f88875d3c79aeb3b363de7a4030
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
