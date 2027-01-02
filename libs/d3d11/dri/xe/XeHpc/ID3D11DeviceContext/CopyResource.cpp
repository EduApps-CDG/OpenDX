// OpenDX DRI stub generator SHA-256: c35855250306ff731b6d84b0284223b671715e458e6b1196f85b48907ebb9c33
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::CopyResource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::CopyResource(receiver, pDstResource, pSrcResource);
}

} // namespace odx::dri::d3d11::xe::XeHpc
