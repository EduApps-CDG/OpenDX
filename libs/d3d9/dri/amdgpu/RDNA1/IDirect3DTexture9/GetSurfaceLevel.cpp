// OpenDX DRI stub generator SHA-256: 59977459639e53b34d806fc1f4dcc34fb5efb83127cdc4e6fd215bccb95258cc
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DTexture9::GetSurfaceLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DTexture9Stub::GetSurfaceLevel(receiver, level, surface);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
