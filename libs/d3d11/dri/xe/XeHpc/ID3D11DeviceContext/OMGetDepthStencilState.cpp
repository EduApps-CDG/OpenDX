// OpenDX DRI stub generator SHA-256: a57177f464e0fe541dd7a328d665e91fdd202bb146c8a182154dcf7a8a541508
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::OMGetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::OMGetDepthStencilState(receiver, ppDepthStencilState, pStencilRef);
}

} // namespace odx::dri::d3d11::xe::XeHpc
