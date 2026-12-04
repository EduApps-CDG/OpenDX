// OpenDX DRI stub generator SHA-256: 472ceebad735a8d049fc8492befce7088154572c0e7b54435b532e04042c532c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Xe3p
