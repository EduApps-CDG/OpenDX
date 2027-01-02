// OpenDX DRI stub generator SHA-256: 8da354efc8b0783998e4d1ac3ea2e8751104aacbabd94c4252f48a79bf81d64b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::OMGetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::OMGetDepthStencilState(receiver, ppDepthStencilState, pStencilRef);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
