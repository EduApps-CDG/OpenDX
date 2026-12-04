// OpenDX DRI stub generator SHA-256: 907c2a2af2d0179246abfe6ed8d22a82c959d60311ef6618ca586d9c24cd5a9c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::TestCooperativeLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
