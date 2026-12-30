// OpenDX DRI stub generator SHA-256: 0a59ef062bf03a044d08f9081c23b66c5961e6742ffe1ab16c739ac76afe0e3d
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
