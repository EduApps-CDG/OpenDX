// OpenDX DRI stub generator SHA-256: 1e1a9de2c6c52234f547bd02a447f6259b0cf1ac0ebd055197f732486f51533c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeHpc
