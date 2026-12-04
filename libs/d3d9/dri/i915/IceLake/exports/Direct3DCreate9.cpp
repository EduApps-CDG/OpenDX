// OpenDX DRI stub generator SHA-256: 28e7f171f2aea70e13244c9240ebba358fca2e9af39105556697da0f1f4e89c3
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::IceLake
