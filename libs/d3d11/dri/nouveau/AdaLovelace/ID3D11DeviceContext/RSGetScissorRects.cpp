// OpenDX DRI stub generator SHA-256: d5818e10b70ade44df8972d3d383f5371f49d3b5a68b42599d8254cbfac9831d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::RSGetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::RSGetScissorRects(receiver, pNumRects, pRects);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
