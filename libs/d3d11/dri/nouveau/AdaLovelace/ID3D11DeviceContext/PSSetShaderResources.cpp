// OpenDX DRI stub generator SHA-256: a9557c29c7aa2fe02dcd4ef08a7c34f1379cdf5a8bcffad379e63cf5dc3e507c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::PSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
