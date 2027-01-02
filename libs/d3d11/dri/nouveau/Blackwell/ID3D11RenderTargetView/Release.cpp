// OpenDX DRI stub generator SHA-256: 33b0dc5dce0993d6ac45fbe23d9b4778dd2e45fd975cd7dc65275d6380a537d6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
