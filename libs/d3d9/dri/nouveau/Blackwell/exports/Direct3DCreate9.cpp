// OpenDX DRI stub generator SHA-256: 4b134abf9738f54db850f1a74d841d67daa32bb84906623f9b026209464b3003
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
