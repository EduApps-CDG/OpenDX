// OpenDX DRI stub generator SHA-256: 3ebf18cd1cba9d5cb8e00acabd8f1f2f41f315a0fd9f79b6adedd63d1bd62f44
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::Broadwell
