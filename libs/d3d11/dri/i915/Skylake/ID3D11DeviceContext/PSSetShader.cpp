// OpenDX DRI stub generator SHA-256: ec16a147284bf59434e0bc4c2ac520606383194dee133e02a710bd687d5eefc0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::PSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::PSSetShader(receiver, pPixelShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Skylake
