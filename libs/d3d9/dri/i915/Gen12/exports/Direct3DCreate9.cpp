// OpenDX DRI stub generator SHA-256: 4d75cc55a6b944c72c94d134c57cfcdb9c1b11578f445e3785edb701a929bbcf
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Gen12
