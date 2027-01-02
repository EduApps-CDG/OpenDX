// OpenDX DRI stub generator SHA-256: 8e87ee7f0974b095ac90a96a05ee459851a469d808c4a90472d9e196e76926db
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::RSGetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::RSGetViewports(receiver, pNumViewports, pViewports);
}

} // namespace odx::dri::d3d11::i915::Haswell
