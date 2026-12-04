// OpenDX DRI stub generator SHA-256: 1b94dc0a7d27f27632ffd5be0758bf1429e1f1f2218efff4e14fc159cfc4faae
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
