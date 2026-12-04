// OpenDX DRI stub generator SHA-256: ed674113b766fa72ec60b93be53a9c412d43a68a4d1a8a7b6c1b0b73d6486c0e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::EndScene. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_EndScene(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
