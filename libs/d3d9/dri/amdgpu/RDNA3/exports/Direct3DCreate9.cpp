// OpenDX DRI stub generator SHA-256: 47a53b1f2519be5169630bce84d59dc5f01a967f6111444f5a8fdd4bff7416c8
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
