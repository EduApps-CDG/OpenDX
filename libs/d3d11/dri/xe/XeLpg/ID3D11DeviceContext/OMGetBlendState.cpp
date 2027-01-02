// OpenDX DRI stub generator SHA-256: fe9b5b10b3f623231c5336efe06ab430a8caf33935ad3fc38350d2886a25ba57
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::OMGetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::OMGetBlendState(receiver, ppBlendState, BlendFactor, pSampleMask);
}

} // namespace odx::dri::d3d11::xe::XeLpg
