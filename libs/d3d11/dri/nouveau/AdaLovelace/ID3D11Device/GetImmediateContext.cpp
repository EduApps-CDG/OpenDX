// OpenDX DRI stub generator SHA-256: f02aa343a051c6dddd62897936d6d7b4f1e1326496ddcc13c5311ce1abfbd6c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::GetImmediateContext to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
