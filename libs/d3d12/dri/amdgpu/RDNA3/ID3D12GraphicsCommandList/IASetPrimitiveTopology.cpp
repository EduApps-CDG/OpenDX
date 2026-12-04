// OpenDX DRI stub generator SHA-256: 02758ac16ba868f9723887f85e876fe5adb2720327ce3fa70d8ba88015c4b364
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(native, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
