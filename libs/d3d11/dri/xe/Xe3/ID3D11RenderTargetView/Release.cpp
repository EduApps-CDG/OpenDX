// OpenDX DRI stub generator SHA-256: f1d8ee1f9417eac618a9342f63910ba96290ee5b14d23b5c4b6ddc56449e9a5f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
