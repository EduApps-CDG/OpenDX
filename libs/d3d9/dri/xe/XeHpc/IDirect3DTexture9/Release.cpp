// OpenDX DRI stub generator SHA-256: 51c1b61a77a48e6b1d3951a33dd22b1bc7f5203c76e108cb810e2fc73eb44566
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
