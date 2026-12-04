// OpenDX DRI stub generator SHA-256: bcfc875fd372d508f948bb297240995a57664b73303f6ebaccd0019cf9deb255
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates Direct3DCreate9 to the previous GPU generation. */
IDirect3D9 * WINAPI Direct3DCreate9(::odx::dri::NativeCall<IDirect3D9 *> native, unsigned int SDKVersion) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::Direct3DCreate9(native, SDKVersion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
