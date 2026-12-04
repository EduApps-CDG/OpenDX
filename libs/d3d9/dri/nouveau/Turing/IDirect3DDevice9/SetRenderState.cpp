// OpenDX DRI stub generator SHA-256: f19b5bb1b63a0e3dbc839353534dda0a8c917fa1fd1718c634a8c69c3d59b3aa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::SetRenderState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Turing
