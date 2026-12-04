// OpenDX DRI stub generator SHA-256: 9f41499354f14e8de6cc4f569398cc9b21f729df91167f01a36f3fec188937ac
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Broadwell
