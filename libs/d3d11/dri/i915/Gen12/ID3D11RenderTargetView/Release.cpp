// OpenDX DRI stub generator SHA-256: 89692dc710b83a5068e759e034d26bdaf0beab0ab48d9ce82b5853ce7eeb6877
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
