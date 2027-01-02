// OpenDX DRI stub generator SHA-256: ba0d0199b99d828e9ff242c6270cc3e841a8855e290ce13ca588881ba586d399
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::RSGetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
