// OpenDX DRI stub generator SHA-256: 5107cf9df9ce13aac54bcdcdec5c65c8b2b0f44d5f5e7c7e5e85a6959958a1d1
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::Gen12
