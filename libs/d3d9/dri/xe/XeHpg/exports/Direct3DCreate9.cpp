// OpenDX DRI stub generator SHA-256: 656f3d78fbd4cc5646fa3e92ac9f454dec06f7421c6e399bec54309ac2008ec6
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeHpg
