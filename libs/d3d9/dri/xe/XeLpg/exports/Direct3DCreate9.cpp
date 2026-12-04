// OpenDX DRI stub generator SHA-256: 96a942a49315f32a781baae741a9233816daeecfb7b8e6e5f53af5e5c2009c53
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeLpg
