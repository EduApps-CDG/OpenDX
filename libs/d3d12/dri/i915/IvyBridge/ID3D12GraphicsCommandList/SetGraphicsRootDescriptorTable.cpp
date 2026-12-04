// OpenDX DRI stub generator SHA-256: 08daeadc1e588c259b20477478ec8b3eaa8e36b4b631b31d1b66c203685708d3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) { //@stub
    ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
