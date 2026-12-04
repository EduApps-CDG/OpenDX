// OpenDX DRI stub generator SHA-256: 22b1f381f3f4c62d4d9eb15b9ed12abe02b190c338386bc4012e2b1a3f99ca7c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::BeginScene. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_BeginScene(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
