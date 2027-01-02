// OpenDX DRI stub generator SHA-256: 844679fd0bc515931c764d6bbd43d3ee5e2c6e742303176e82aad24f7a65966a
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::OMSetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
