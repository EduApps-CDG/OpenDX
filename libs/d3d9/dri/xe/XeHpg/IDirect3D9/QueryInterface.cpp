// OpenDX DRI stub generator SHA-256: cec3d02810511b3843734c10a366d0cf3a580cc2d9ab4d35390919ee5e5b3c69
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::xe::XeHpg
