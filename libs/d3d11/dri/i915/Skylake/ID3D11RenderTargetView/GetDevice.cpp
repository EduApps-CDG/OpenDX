// OpenDX DRI stub generator SHA-256: 3d98fef821204e969a6b078852125f78ac500699c2fa55109b129885a200cbfe
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11RenderTargetView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11RenderTargetViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Skylake
