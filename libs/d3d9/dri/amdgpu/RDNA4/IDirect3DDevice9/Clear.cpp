// OpenDX DRI stub generator SHA-256: e30e0010862ce8e0c7318d56f549fbcd07e0e61a3e0f2a10e5543415868f5293
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::Clear(receiver, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
