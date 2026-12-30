// OpenDX DRI stub generator SHA-256: 6dae6bd1a2db14f9fac8d35dc9a5caaf03518d5f8655b90301feed256ff828f7
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DSurface9::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DSurface9Stub::GetDesc(receiver, description);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
