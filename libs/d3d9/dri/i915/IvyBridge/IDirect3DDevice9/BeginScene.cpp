// OpenDX DRI stub generator SHA-256: a92a340d4b82a825127a2ab285e82c52200b1432479c15a7dbd6c1ac601eb26d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
