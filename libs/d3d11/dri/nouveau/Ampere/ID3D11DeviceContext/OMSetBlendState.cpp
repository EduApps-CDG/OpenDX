// OpenDX DRI stub generator SHA-256: 3ade417c8f1737dbe83da4d3a1c45aad6db4bc48c415dec2d694cf66332b0f68
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::OMSetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
