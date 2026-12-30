// OpenDX DRI stub generator SHA-256: 4138e0ba3572fe2d007607cc634f372e2aa9f6c3ecd5355ea396580865351c7b
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DSurface9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DSurface9Stub::LockRect(receiver, locked, rect, flags);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
