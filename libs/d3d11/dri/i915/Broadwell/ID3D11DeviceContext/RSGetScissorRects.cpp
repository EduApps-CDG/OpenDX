// OpenDX DRI stub generator SHA-256: f744d6c65d36eda98ab8d4d0bc030da1b22b2b7b17600e96e05d8ceb5307e7ca
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::RSGetScissorRects to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::RSGetScissorRects(receiver, pNumRects, pRects);
}

} // namespace odx::dri::d3d11::i915::Broadwell
