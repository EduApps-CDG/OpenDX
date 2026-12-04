// OpenDX DRI stub generator SHA-256: 8a3bb7c91c6f6f566223dfc1493678dd057d3e03213b884b8e6d0a7b927a1659
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::SetRenderState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
