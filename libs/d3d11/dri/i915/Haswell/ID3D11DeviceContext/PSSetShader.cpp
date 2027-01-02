// OpenDX DRI stub generator SHA-256: 33aa622b57bb5637ed65c9c8a7afa32b932bdb8c9add5caccc9029e928b9f178
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::PSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::PSSetShader(receiver, pPixelShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Haswell
