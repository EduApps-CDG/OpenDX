// OpenDX DRI stub generator SHA-256: be2d830bbdc208a1a5d57556829607eebb1c7258abb9cc5eb3299652d662ea42
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::SOSetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::SOSetTargets(receiver, NumBuffers, ppSOTargets, pOffsets);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
