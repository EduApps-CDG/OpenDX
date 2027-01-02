// OpenDX DRI stub generator SHA-256: 941960870d1f338bb6f55a1ddd8c0bfbd47e1b9bab812daf9cf8c4a45965eefb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::CSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::CSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::Gen12
