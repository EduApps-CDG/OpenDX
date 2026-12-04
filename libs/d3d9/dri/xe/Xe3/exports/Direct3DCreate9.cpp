// OpenDX DRI stub generator SHA-256: 030d9caed09622f088ed5ee97ea5576b8ea99ac3ae5d6ca3ca91893e0eb2690a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Xe3
