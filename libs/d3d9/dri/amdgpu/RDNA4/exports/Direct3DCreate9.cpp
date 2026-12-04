// OpenDX DRI stub generator SHA-256: b7a33d9c82d5a1ae8e6c4121e15371fbf41fae71683317f145883112ba5e1511
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
