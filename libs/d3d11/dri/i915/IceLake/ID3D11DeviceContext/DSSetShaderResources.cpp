// OpenDX DRI stub generator SHA-256: f18bb4a6d4e8f3606ae9a5fe2e76df267f7ba682bc85a431403206ac0ef9f626
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::DSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::DSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::IceLake
