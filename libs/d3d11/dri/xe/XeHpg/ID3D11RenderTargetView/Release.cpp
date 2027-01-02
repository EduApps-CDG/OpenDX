// OpenDX DRI stub generator SHA-256: fcf21b6444a042f64296bb6368ae506312ef2789833cff298378a1527ec7b232
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
