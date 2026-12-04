// OpenDX DRI stub generator SHA-256: 543602b8c4308f6351bd451e131d6e0e01b2c0f3d3912c7879f538be7fea57cf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
