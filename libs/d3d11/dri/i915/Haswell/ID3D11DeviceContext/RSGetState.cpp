// OpenDX DRI stub generator SHA-256: bef93410aa0b0a762b5e04b15fb86f647d19c993eda7867580657bf257c2cc00
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::RSGetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::RSGetState(receiver, ppRasterizerState);
}

} // namespace odx::dri::d3d11::i915::Haswell
