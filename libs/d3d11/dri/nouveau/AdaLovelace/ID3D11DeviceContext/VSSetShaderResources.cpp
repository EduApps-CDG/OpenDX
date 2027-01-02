// OpenDX DRI stub generator SHA-256: 1e2959937c66de6aeb476090a68c2a0dc5410240ac6a2e6180b2e4f46f7186f8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::VSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::VSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
