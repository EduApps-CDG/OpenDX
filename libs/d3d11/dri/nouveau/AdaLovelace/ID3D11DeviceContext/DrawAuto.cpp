// OpenDX DRI stub generator SHA-256: b12cf261190834a8e8c49f5a8891b33fd8a0e5ac6111607236393621ef5f5f8c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::DrawAuto to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::DrawAuto(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
