// OpenDX DRI stub generator SHA-256: 76f316496dea27cf42bbb5af1d6c4f8dadb3a1b84c52f0da726defe8b3188a47
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
