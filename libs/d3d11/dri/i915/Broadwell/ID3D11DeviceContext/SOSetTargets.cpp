// OpenDX DRI stub generator SHA-256: 9b4be52b55a2468df1da9de3a1b90672c9a07faf226686fdf3d58fc4a6f7e964
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::SOSetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::SOSetTargets(receiver, NumBuffers, ppSOTargets, pOffsets);
}

} // namespace odx::dri::d3d11::i915::Broadwell
