// OpenDX DRI stub generator SHA-256: 33ecfeeefbf556f9e2e07813eb3f55d00967f6b1e66eff64c10b0440006fbbf2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
