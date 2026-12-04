// OpenDX DRI stub generator SHA-256: 852b351c1abb5e8bcbe24dc72d2997c76f460003f27df273d51785f504511158
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
