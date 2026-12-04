// OpenDX DRI stub generator SHA-256: db9a1d8a62cfaa56034983142e046e57af23627d30a0daa100482d7f06050062
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
