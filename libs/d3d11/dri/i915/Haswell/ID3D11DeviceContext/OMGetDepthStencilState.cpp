// OpenDX DRI stub generator SHA-256: c0b5c4609c0f8975f42ff6524dad0afad6e31afe16130470e1aaff7699e90cb4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::OMGetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::OMGetDepthStencilState(receiver, ppDepthStencilState, pStencilRef);
}

} // namespace odx::dri::d3d11::i915::Haswell
