// OpenDX DRI stub generator SHA-256: 713b89d10994de783e3acd21a40911f10386a032408f8f56b6365f3c5621fcec
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of Direct3DCreate9. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) {
    return ::odx::dri::d3d9::native::nativeDirect3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
