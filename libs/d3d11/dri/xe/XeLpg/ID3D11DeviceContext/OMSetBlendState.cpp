// OpenDX DRI stub generator SHA-256: 02c408123f0e18583dad583b9fd263864cbba475c62207b21d1f40f9cf7785df
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::OMSetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::xe::XeLpg
