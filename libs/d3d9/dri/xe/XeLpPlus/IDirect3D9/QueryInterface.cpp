// OpenDX DRI stub generator SHA-256: 96b91dba7dd805d9287e2a5de59501ba344473ccc29ddc48a22328fdad1fd4fe
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3D9Stub::QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
