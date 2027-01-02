// OpenDX DRI stub generator SHA-256: 734bbe87a9a2d120c8737f552c5793f102610a0fa26b796a7ada8718aa198b8d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
