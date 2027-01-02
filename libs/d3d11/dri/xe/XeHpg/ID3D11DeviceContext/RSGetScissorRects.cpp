// OpenDX DRI stub generator SHA-256: b6728b1dbdd397273e2efa9933bab5d4f54e0dd8d1881fc21ce516677548dea2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::RSGetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::RSGetScissorRects(receiver, pNumRects, pRects);
}

} // namespace odx::dri::d3d11::xe::XeHpg
