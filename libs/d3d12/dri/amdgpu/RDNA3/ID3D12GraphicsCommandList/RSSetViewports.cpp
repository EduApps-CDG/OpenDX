// OpenDX DRI stub generator SHA-256: d74bef3050ee124cae5c08d701d2e119a0a84bc74a7ee7bcdf4f8654aac3b271
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::RSSetViewports(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
