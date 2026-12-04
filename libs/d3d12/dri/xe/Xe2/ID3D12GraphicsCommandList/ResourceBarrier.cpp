// OpenDX DRI stub generator SHA-256: 179cf09805380c20a2e3f27d6e51b5ee9e7ef9558613ac55a1a6de31112b8aa9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::ResourceBarrier to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::ResourceBarrier(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2
