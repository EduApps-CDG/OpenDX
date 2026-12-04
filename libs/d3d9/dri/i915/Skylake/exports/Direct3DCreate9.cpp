// OpenDX DRI stub generator SHA-256: 7a68421a8445f5c4a746618fd20ab8445c0338a6cdc6f7f361a2a75211fe1987
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Skylake
