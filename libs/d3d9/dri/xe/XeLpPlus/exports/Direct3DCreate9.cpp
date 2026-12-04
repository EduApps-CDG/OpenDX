// OpenDX DRI stub generator SHA-256: 36db516eaa9fd9d1ef47531de94af5051eafa79dfc20ec17afe87b85d68cee1f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
