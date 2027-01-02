// OpenDX DRI stub generator SHA-256: ff3fad36e6ea81e4faf7cbba9a545278f3db51d53326648160e90cc9ff7322bb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::RSSetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::xe::Xe3
