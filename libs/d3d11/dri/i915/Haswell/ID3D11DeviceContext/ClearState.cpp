// OpenDX DRI stub generator SHA-256: 3ac18a55e372b1954e8862fc57d46030a959ea9c1953b93e0096f590310ffb79
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
