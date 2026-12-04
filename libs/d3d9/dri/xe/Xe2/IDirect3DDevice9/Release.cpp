// OpenDX DRI stub generator SHA-256: b6607e6957c8b84f5f8723789b2226e83280ca32237ea0cdab56bdd395a16fda
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
