// OpenDX DRI stub generator SHA-256: e24ef04383b2941746025722120b22b9d5968d2403faec2a2d86bbaa145611a4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::DrawInstanced to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::DrawInstanced(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::IceLake
