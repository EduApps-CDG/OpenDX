// OpenDX DRI stub generator SHA-256: 67685b44f20883598b5460d79f567217bf67a447f0bfee48e61ad7afd1431efc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
