// OpenDX DRI stub generator SHA-256: ad61bd775336a682f6add60cb951ec43cdd4de2ac966a122a90d20f26ef8eeda
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::RSGetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::RSGetViewports(receiver, pNumViewports, pViewports);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
