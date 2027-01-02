// OpenDX DRI stub generator SHA-256: b64f04bfe00509d22ccd4315af7c57ba81299b98217db8d951807cf7731b996f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
