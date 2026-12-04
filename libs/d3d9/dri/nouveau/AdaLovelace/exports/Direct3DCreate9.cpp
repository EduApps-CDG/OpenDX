// OpenDX DRI stub generator SHA-256: 402d7d33cf1a1bf88386a215a066c6f8c0e865f0d321eac677e7cf99ceb5388d
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
