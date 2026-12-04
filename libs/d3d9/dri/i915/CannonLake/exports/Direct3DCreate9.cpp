// OpenDX DRI stub generator SHA-256: fe44900f95a1862a59de78ad8f20ceeb4e94d5b9ac656fcfad7e04f8ef3003a6
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::CannonLake
