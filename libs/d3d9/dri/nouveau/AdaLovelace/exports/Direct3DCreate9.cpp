// OpenDX DRI stub generator SHA-256: e7dafe114e30e02a4a5d1f7ab424d3967b14f12800809db4497f1871f1e08ac9
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
