// OpenDX DRI stub generator SHA-256: 8d036c0e2e167b6479920254e9fa5eedef8cc6552e86905fc2a1317842af1f17
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::CreateFence to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateFence(::ID3D12Device& receiver, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::CreateFence(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
