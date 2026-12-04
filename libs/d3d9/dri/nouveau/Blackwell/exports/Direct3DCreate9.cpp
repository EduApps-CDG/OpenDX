// OpenDX DRI stub generator SHA-256: 2021fc891062155f3f275f22c27d36a1eec9474083bfe150bb113be09eb0b619
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
