// OpenDX DRI stub generator SHA-256: 3a699dd509f7f19dc42bf5d545e49e2b2c5aca89ebad631f62a9dde1c207acc3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CopyResource and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::CopyResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
