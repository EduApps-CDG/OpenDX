// OpenDX DRI stub generator SHA-256: ed72c4000823b18cf90a866e9b2eae666daab53182d7457d7cee59b4c77efe75
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
