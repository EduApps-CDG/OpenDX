// OpenDX DRI stub generator SHA-256: d7fc27c4dfef5950ff4ad8d3cc6ce9e2b244db4ebfb4398dfea9c70ba0a05431
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
