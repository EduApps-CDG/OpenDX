// OpenDX DRI stub generator SHA-256: 64194959d8aa153d7a5c11bfadbb0cda76dddea4291dfd45df957d78cfef2058
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12GraphicsCommandList::SetDescriptorHeaps to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetDescriptorHeaps(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12DescriptorHeap *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Broadwell::ID3D12GraphicsCommandListStub::SetDescriptorHeaps(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
