// OpenDX DRI stub generator SHA-256: 6ae00bf06090f38ee370ab858daac7a1b1b19a3685012d477c311aa136c9cbd9
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
