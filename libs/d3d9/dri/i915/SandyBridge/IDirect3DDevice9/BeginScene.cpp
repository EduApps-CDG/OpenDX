// OpenDX DRI stub generator SHA-256: 4532a58387c5a82c7eb6b13124142dfb7aacc3eb461d0c0070052bd5302dadb3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::BeginScene. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_BeginScene(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
