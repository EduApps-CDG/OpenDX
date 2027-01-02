// OpenDX DRI stub generator SHA-256: e92606aa6508e9fb0a25ad17de10f1588c9c35e9b7237904b736ff8194a530b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
