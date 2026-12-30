// OpenDX DRI stub generator SHA-256: f05614dd7ccffd562d003ca3c2f24ee7dd977ae2596dc4ab5e0c624c04a8a30d
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::SetRenderTarget to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::SetRenderTarget(receiver, index, surface);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
