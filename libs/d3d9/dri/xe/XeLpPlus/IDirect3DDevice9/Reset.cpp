// OpenDX DRI stub generator SHA-256: 8aa7737af43c16c3bcbe1365028ea7d8d3cedd194e7cc417d26a6d5ae7336600
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::IDirect3DDevice9& receiver, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::Reset(receiver, parameters);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
