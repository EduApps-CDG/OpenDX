// OpenDX DRI stub generator SHA-256: 692355c24cc1d9ee41155d86f22fe79b44c39ddb7bb93886ad886b779f6a95b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::OMGetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::OMGetBlendState(receiver, ppBlendState, BlendFactor, pSampleMask);
}

} // namespace odx::dri::d3d11::xe::Xe2
