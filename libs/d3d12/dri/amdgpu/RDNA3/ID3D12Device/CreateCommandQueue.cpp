// OpenDX DRI stub generator SHA-256: bbfde35c1f35c01a47a9e5718001fc73c5b446fe0106c768c720a12eefe95ccf
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::CreateCommandQueue(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
