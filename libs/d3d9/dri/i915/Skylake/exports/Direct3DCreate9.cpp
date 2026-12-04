// OpenDX DRI stub generator SHA-256: 02419c88949c78fd2d216b784a038531fcb809a95dfcdeeddeae9ab55708a34a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Skylake
