// OpenDX DRI stub generator SHA-256: 6ceaa57f3e593bc9c86aa78991d350a11c0332c478dad517f12fb5c1f3a405a9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
