// OpenDX DRI stub generator SHA-256: 53a1133b4ca157169402de3bab3cf9e13000d287306399a62cc82970c944ef0f
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
