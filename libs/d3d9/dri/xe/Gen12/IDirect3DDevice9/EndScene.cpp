// OpenDX DRI stub generator SHA-256: a327b532271bcafa305f4f70a02b759866ed0eedb31847a8bdc399e7988a0d77
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::EndScene. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_EndScene(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
