// OpenDX DRI stub generator SHA-256: dfafe58516e3664dde1e2535cc24224dafffd07e715d0942fc97eb8cce3f2f34
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::OMSetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::i915::Skylake
