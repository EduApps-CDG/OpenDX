// OpenDX DRI stub generator SHA-256: 687317b7d36968a531f998438aef3d2cac5c8d751ae955abf2f56ac40ddd4edc
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
