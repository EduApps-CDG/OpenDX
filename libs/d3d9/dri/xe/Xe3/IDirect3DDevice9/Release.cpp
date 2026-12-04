// OpenDX DRI stub generator SHA-256: 0ca5e79b018d5c851ef4ca71e588235ce37ac84d77cc421d1d6aa34f1b8b94b4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
