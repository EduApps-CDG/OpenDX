// OpenDX DRI stub generator SHA-256: 92109639f9fda1746aa2dd170bc8a486bb13fbceda7aa768621cd5f1de286790
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::ClearRenderTargetView to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ClearRenderTargetView(::odx::dri::NativeCall<void> native, D3D12_CPU_DESCRIPTOR_HANDLE stubArg0, const float * stubArg1, unsigned int stubArg2, const D3D12_RECT * stubArg3) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::ClearRenderTargetView(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
