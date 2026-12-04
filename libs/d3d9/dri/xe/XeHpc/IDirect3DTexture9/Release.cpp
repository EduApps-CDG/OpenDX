// OpenDX DRI stub generator SHA-256: 3e77f594ece6c046e55048800174f9d4170283c6c1efbe7d8b0fbdd53258a51d
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
