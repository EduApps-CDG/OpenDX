// OpenDX DRI stub generator SHA-256: 005f225a4b4d4fd2811a19e9f33f1355af6b126d60315eeee868965bae3fd22b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::RSSetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::i915::Haswell
