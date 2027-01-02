// OpenDX DRI stub generator SHA-256: 2d2e9a8d9c674d47f24221d2fbce9f3304f68c633c2d1060767afb6aef89802a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11RenderTargetView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11RenderTargetViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Broadwell
