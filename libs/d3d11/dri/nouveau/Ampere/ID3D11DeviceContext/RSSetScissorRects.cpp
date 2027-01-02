// OpenDX DRI stub generator SHA-256: b0eb4234f2a73b89177824e3aaa635a78ff3f9e045821099ff9f65b4e73bdafe
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::RSSetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
