// OpenDX DRI stub generator SHA-256: 533019e8f660b5dbe4aa47846bd2ba41ea51d744c6a836609cdd43ebd35ca19f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::OMSetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::xe::XeHpc
