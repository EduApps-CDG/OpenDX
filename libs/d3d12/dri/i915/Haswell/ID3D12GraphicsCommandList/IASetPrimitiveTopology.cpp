// OpenDX DRI stub generator SHA-256: 52395bd238f01f8f6886200478c487566929b48beddfb6b416fa92979d4490d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::IASetPrimitiveTopology to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::odx::dri::NativeCall<void> native, D3D_PRIMITIVE_TOPOLOGY stubArg0) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(native, stubArg0);
}

} // namespace odx::dri::d3d12::i915::Haswell
