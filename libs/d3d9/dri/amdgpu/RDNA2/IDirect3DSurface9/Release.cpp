// OpenDX DRI stub generator SHA-256: 9ba0df089d424352474ad6639810d1c61c086cfb8264d3e0523311eaefc1ea2a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
