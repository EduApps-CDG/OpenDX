// OpenDX DRI stub generator SHA-256: de6847e8ba88f69eef80062e2c81eeb600a5d0acd78b83400fb5d180d40c0343
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Xe2
