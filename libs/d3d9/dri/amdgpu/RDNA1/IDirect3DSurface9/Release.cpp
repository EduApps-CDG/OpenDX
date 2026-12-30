// OpenDX DRI stub generator SHA-256: 19e326dfc722c3708200712b4075d3dd8070fe6296dd680e597d64b265d22bf9
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
