// OpenDX DRI stub generator SHA-256: c183f5ff747f46b31fb9f24f44ef059048b3b7cdf35c85ee42edb4b1eaca6950
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::DSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::DSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::CannonLake
