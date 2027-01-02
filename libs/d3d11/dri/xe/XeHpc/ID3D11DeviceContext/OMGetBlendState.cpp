// OpenDX DRI stub generator SHA-256: 67516347ec998e9c4de7fcafe3ca3a3cb6070de8ce4e5fa7a1f09a3d5ef743b1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::OMGetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState ** ppBlendState, FLOAT * BlendFactor, unsigned int * pSampleMask) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::OMGetBlendState(receiver, ppBlendState, BlendFactor, pSampleMask);
}

} // namespace odx::dri::d3d11::xe::XeHpc
