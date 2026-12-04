// OpenDX DRI stub generator SHA-256: 7870e4b42214c9e6b0f4ae7b2ea00c323a53b3ffdacb6e060b2a2a7de9e2d966
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
