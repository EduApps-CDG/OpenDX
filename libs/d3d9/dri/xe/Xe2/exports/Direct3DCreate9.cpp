// OpenDX DRI stub generator SHA-256: 52846b569dc32ac52dae81dbfe294583f62f463f9b22e665d0a56efb6d5cbb1f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Xe2
