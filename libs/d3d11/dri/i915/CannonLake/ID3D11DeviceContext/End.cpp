// OpenDX DRI stub generator SHA-256: 65f1c6f471c03e87ea88843620326f38826ecfb8a0a43352d1e0ae93f6cf95a0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::End to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::End(receiver, pAsync);
}

} // namespace odx::dri::d3d11::i915::CannonLake
