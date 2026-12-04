// OpenDX DRI stub generator SHA-256: 3106b9ea3499003861ccd189e271ef3b369e1d446fdd34c05530c93537fd9ee5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::DrawInstanced to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) { //@stub
    ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::DrawInstanced(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::CannonLake
