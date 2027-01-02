// OpenDX DRI stub generator SHA-256: 319abdfaa9a1af61097b3ad227b31d50ce4991d61fc0060a07f4c9b15a457337
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
