// OpenDX DRI stub generator SHA-256: 7414247fca91c4a60060333961d926d3130481471753bdd74e60d5befef472dd
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of Direct3DCreate9. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) {
    return ::odx::dri::d3d9::native::nativeDirect3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::xe::Gen12
