// OpenDX DRI stub generator SHA-256: dd6da5a2be48cabb09e39b650adad3e6b49a98f8d47d7546ab973341f854c05d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DepthStencilView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DepthStencilViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe3p
