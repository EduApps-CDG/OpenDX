// OpenDX DRI stub generator SHA-256: f0845ee071e25fcfec2d7e1dcc3f6a24868ec8259fb004ad410e444588ea6f94
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::RSSetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::i915::Skylake
