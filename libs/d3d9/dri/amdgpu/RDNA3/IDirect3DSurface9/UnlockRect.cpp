// OpenDX DRI stub generator SHA-256: 336ed18e353c2b263c72b7ca5672995364de799d679e3229a7ff11ac966c607b
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
