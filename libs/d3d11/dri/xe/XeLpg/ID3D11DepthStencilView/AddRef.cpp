// OpenDX DRI stub generator SHA-256: f6b72360bbe2a8faf93849c9bc77b1b07577f90393909e6afa5fa0e61b43ad3e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
