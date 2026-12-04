// OpenDX DRI stub generator SHA-256: 27c5ca4c8d59fcb6f0872cd2cd44a5b57e4165da6d56b875085a597f09ff071e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::ID3D12Device& receiver, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::CreateRootSignature(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
