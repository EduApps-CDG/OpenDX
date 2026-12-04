// OpenDX DRI stub generator SHA-256: 30210ebb4e4eab67059bd14480b1bbf34210d3eac14f97c6744a811cb99eb7b3
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
