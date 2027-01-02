// OpenDX DRI stub generator SHA-256: 441fabf106b3ed1d555a6b587dc7cdab91470cd46d7e97abee39f300de02cb72
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
