// OpenDX DRI stub generator SHA-256: 4f5ffdbe3098c141b7bbf2bd4d6af58cfb10acaf30a67e0b1bb9fdfb6e3f8679
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
