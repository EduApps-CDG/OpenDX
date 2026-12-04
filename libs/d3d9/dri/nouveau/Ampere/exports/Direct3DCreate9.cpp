// OpenDX DRI stub generator SHA-256: 86f4a41ad40c068a31d451eb8a00472589c83fa26b02fe9500680b9879071ff1
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
