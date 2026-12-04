// OpenDX DRI stub generator SHA-256: a514126d1de050b52c13feb3a743b4d1191106b6e587f3a5bdff8164a473e44f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::CannonLake
