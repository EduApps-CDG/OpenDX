// OpenDX DRI stub generator SHA-256: d875bb5ff8d701a888aae6587bbbedd18dbf0dacb19075d06bc9ccc89544cd82
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::XeHpc
