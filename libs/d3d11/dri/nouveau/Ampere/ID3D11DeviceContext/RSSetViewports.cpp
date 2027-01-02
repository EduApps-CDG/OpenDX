// OpenDX DRI stub generator SHA-256: 2b48427f49c8d823bc69004703032797fd9530538f467ac71c3f37e3a93cfd07
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::RSSetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
