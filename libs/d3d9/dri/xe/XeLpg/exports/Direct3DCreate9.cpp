// OpenDX DRI stub generator SHA-256: d61e93aa1bd6d263b76163a52609704dbfeab397a8efea83f4738216f91247b3
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeLpg
