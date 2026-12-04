// OpenDX DRI stub generator SHA-256: 8a1a5908acb8975e5f0d0497c66c1d4b16f38633e3710e372f0f5a716d160d7a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Haswell
