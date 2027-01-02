// OpenDX DRI stub generator SHA-256: f0016967ea7be04422a81f5070dd2182a5008502cec253151e3c8de11dac9a3f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::OMGetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::OMGetDepthStencilState(receiver, ppDepthStencilState, pStencilRef);
}

} // namespace odx::dri::d3d11::i915::IceLake
