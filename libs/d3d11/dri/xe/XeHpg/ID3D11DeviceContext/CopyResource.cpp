// OpenDX DRI stub generator SHA-256: 24400b1285972dd7c2b8f749e1f4f9cbdb80e1d9f8f49661be1fd59e539e91f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::CopyResource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::CopyResource(receiver, pDstResource, pSrcResource);
}

} // namespace odx::dri::d3d11::xe::XeHpg
