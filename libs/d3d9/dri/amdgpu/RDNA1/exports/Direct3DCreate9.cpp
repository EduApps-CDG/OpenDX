// OpenDX DRI stub generator SHA-256: 71bb69346b90d49886b17730b45b7c76917d235ba297c5975efd8408639deedd
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::Direct3DCreate9(SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
