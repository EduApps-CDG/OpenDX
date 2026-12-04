// OpenDX DRI stub generator SHA-256: 623136bc78190c4423f65c621c5dd6e2219d731c95b0a36784c12fc4cbc66cc4
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of Direct3DCreate9. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) {
    return ::odx::dri::d3d9::native::nativeDirect3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
