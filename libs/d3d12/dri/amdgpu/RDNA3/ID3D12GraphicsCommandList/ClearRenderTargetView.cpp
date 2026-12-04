// OpenDX DRI stub generator SHA-256: 9c7b52f770bbb71b327dbcec4569733d1ff8a813274a827ecac10653b4bc85ff
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::ClearRenderTargetView(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
