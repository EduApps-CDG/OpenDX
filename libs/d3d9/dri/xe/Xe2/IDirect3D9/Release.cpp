// OpenDX DRI stub generator SHA-256: 91d94cfb277933d5c0759aa78c1a3c3f4b3bee4bb9566c861d9ab9b2770e571a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
