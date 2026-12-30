// OpenDX DRI stub generator SHA-256: 3b6f96869a9169064184a8d199324285d13b2200a05bd31e03420264010cb6af
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
