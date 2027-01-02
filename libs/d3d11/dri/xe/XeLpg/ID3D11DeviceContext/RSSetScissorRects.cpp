// OpenDX DRI stub generator SHA-256: 68535d327901d7486aa1b9ee0205f81df6035530c242ba6ba497af81d01541f6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::RSSetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::xe::XeLpg
