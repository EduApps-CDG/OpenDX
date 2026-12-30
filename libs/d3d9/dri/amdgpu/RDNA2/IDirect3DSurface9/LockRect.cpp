// OpenDX DRI stub generator SHA-256: 67a7912ad34f21cf8663ac63bff4a590241db0f783849b599faef51e8c01bc30
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DSurface9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DSurface9Stub::LockRect(receiver, locked, rect, flags);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
