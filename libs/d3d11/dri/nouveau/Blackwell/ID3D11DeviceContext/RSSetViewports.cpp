// OpenDX DRI stub generator SHA-256: b1d34383457c8e605fe5eb7136277dd0efa68e82e95ded2d14fa223fc5fd71ea
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::RSSetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
