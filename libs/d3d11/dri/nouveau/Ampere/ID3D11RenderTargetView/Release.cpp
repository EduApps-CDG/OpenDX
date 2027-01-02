// OpenDX DRI stub generator SHA-256: c9703fe055d2ce73a769c8b7e7abad6402fd6199265880bdda3dc073f88c6a65
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
