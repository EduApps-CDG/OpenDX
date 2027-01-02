// OpenDX DRI stub generator SHA-256: f7a896c08ba8ffa67d3d7cd9e2599a5cb539983871c758600c59b9268f6de38c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::HSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::HSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
