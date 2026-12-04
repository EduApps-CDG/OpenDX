// OpenDX DRI stub generator SHA-256: 2bbda29335f58a1287799a670b82df1f39225307e91a7f120fbd569f43cb7fd8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
