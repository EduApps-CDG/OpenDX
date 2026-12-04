// OpenDX DRI stub generator SHA-256: 5e669507f8a6f6aa244893ceed3bf95a295cdfaac3328f0609316078e3de7511
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::IceLake
