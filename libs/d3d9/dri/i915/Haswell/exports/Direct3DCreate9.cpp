// OpenDX DRI stub generator SHA-256: 34de15718372f131805be708b45c8455d2bf09d7879b7e6139ace1681c6afd0d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Haswell
