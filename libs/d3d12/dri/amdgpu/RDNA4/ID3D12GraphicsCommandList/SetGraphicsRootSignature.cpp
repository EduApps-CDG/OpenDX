// OpenDX DRI stub generator SHA-256: 7885f7e5bc3ad40e26705830c102c11f85b6e6da4b596284cfa2995e948954ca
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::odx::dri::NativeCall<void> native, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(native, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
