// OpenDX DRI stub generator SHA-256: f0b51a98938f1a5b506d31e1fa08e7b947453159820bb6958326fe68d1a022ce
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11RenderTargetView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11RenderTargetViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
