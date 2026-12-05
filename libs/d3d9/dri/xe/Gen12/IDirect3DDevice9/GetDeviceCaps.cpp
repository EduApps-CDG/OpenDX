// OpenDX DRI stub generator SHA-256: 1439dbc26aacf20846a309dbec1182b80f7518fb8488cefb25d0db08adde4ce1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::GetDeviceCaps. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::xe::Gen12
