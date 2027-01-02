// OpenDX DRI stub generator SHA-256: e555b9cc3b715826f9a009573565cebf84d7facd7561ccba63e8a2dde6d504d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
