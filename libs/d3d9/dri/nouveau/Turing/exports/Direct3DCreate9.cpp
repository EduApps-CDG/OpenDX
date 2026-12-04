// OpenDX DRI stub generator SHA-256: f261e9fb181471725d1f3fd700940722d2437252473277c7f4cf050b3499a7cc
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of Direct3DCreate9. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) {
    return ::odx::dri::d3d9::native::nativeDirect3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::nouveau::Turing
