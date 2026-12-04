// OpenDX DRI stub generator SHA-256: 121843740d7e4f33cc22790cb651bd23db433484ceedd0dc81e4ec1be266050d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::SetFVF. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::xe::Gen12
