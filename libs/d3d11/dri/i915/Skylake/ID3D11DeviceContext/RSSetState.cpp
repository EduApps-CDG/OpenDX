// OpenDX DRI stub generator SHA-256: baf2d5de421267d566dff7ec156d6934160f4a17ab49d39419c75dcf8081028d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::RSSetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::i915::Skylake
