// OpenDX DRI stub generator SHA-256: f0dff9b1aad72bc5662b3f1fac87158b030db1a8a9c8a09cefa88329901e3897
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
