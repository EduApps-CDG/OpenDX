// OpenDX DRI stub generator SHA-256: d9a577974cb0567af74784b9443103c0888e220017c2b1c1c4b7a88eab8bbf0e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::RSGetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::RSGetScissorRects(receiver, pNumRects, pRects);
}

} // namespace odx::dri::d3d11::i915::Gen12
