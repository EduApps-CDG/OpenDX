// OpenDX DRI stub generator SHA-256: d6d60bf14c2cfb64a6357acbcb7e5397380be87d7cc75ac26651539a818bcfb0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::OMGetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::OMGetBlendState(receiver, ppBlendState, BlendFactor, pSampleMask);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
