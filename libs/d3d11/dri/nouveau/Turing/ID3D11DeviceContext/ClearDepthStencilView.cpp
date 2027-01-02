// OpenDX DRI stub generator SHA-256: d94f916a568e99ada02c9daa15e3f0dc0be14c9ecfcc7450e6b42a40623f948b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ClearDepthStencilView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearDepthStencilView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
