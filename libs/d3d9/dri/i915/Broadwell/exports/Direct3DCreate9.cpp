// OpenDX DRI stub generator SHA-256: 2ee7ddd6d96213b99d2bf4ebd242b5225a2fb22e5e3869a5fe17612060520c2e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Broadwell
