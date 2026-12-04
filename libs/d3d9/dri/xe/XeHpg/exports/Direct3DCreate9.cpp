// OpenDX DRI stub generator SHA-256: b2df823c50e324984cc65809c77a0ab145347de4cace58d44540c2e8730cb63c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeHpg
