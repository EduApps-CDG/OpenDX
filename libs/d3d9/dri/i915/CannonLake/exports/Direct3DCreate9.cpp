// OpenDX DRI stub generator SHA-256: 16548decffa9d7b864045a13021098b400ff6905d1f0168428c29875e93e3add
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::i915::CannonLake
