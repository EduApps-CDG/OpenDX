// OpenDX DRI stub generator SHA-256: bbdc8c95f78e26348a2e41ef05bd62dbe91d8bede9dbc3426c8cc8347f308fe4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::Reset. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::nouveau::Turing
