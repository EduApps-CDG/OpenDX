// OpenDX DRI stub generator SHA-256: fb6f93f98370ceb3fcbd8d5f5bfce0129e54f02fa9a3c238eb289b5ab9665d6c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
