// OpenDX DRI stub generator SHA-256: 1be3db56d313a16d1628f000950184f3b43157f49683e9720998dc3138f3edaf
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::GSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::GSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::Gen12
