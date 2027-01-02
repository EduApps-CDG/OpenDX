// OpenDX DRI stub generator SHA-256: ddf45303bdd59efa2df86bd9dce9e54833104045cfe4c79a5b65d655652fb93c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::OMGetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::OMGetBlendState(receiver, ppBlendState, BlendFactor, pSampleMask);
}

} // namespace odx::dri::d3d11::i915::IceLake
