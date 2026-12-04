// OpenDX DRI stub generator SHA-256: 0d6aa568bd5b8e57a0d47beeb9bfec67ec5302e83321144c3745e09968aebd5e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::RSSetViewports(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
