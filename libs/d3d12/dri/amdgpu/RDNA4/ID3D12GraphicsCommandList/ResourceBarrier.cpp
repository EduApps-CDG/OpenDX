// OpenDX DRI stub generator SHA-256: 0c6fe8a4d9adc60144173607410bb921360175913d747635e40b44979f1a3eff
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::ResourceBarrier(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
