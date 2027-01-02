// OpenDX DRI stub generator SHA-256: b361cf3fe3daa6b744e227974e9f537ab7e9fce0c22e8970161564b3ed6c7894
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
