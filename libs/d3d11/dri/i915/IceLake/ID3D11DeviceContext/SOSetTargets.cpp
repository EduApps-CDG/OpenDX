// OpenDX DRI stub generator SHA-256: 9bd27231f4ae0ff98d79fbb471ef5b29ddc4f32614bd2ad5f11d79e1de479893
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::SOSetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::SOSetTargets(receiver, NumBuffers, ppSOTargets, pOffsets);
}

} // namespace odx::dri::d3d11::i915::IceLake
