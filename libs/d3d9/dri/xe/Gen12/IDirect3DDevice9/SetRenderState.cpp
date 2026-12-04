// OpenDX DRI stub generator SHA-256: b72b29c5458c240bd4baabe2193d5e179837e6ed3817e0cb06a985c8704bb4d8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::SetRenderState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::xe::Gen12
