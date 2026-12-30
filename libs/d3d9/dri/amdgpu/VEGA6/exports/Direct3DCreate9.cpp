// OpenDX DRI stub generator SHA-256: 65255f336957191d8d0a25fd399a40a51239d76e42a9b4271de6455881d342e4
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of Direct3DCreate9. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) {
    return ::odx::dri::d3d9::native::nativeDirect3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
