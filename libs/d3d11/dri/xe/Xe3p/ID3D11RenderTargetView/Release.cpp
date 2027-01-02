// OpenDX DRI stub generator SHA-256: 37ae9f421d0e5f9e206ab383c5cd5e5ea8c15f15879ff1e5fc97c35539ac17c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
