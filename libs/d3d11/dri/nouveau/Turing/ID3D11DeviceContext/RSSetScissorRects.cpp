// OpenDX DRI stub generator SHA-256: 8e80980718667f879e838e82dcd9907f3c5fcdf6db354ca4e680012cc5d9f38b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::RSSetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
