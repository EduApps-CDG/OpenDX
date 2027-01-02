// OpenDX DRI stub generator SHA-256: de2bf9b7ae4683dd6825d1dc96c2d2aa4cf5aa9a7cc67d668ac35fb7a847a582
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::RSGetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
