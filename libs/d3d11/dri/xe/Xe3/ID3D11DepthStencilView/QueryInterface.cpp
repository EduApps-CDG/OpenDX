// OpenDX DRI stub generator SHA-256: 22a8d5362774a168c4ac2e2e03b7462d79b0689b1a2699f7776a29c7231c49bb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DepthStencilView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DepthStencilViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3
