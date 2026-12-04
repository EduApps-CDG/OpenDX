// OpenDX DRI stub generator SHA-256: e082c7544ed56231f0d53f91ecbfb7875fde502f589771dfca8c10a229960148
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::Reset. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::xe::Gen12
