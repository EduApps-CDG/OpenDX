// OpenDX DRI stub generator SHA-256: 9635a5bfd3a70520d52134099b55e664557b39746560c6066525bbbac28870bc
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
