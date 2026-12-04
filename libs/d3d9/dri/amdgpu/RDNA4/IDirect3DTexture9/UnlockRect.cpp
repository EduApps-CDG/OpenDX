// OpenDX DRI stub generator SHA-256: 4203e14cad05a17c067334f1f90ea9e6406bb22568fbd6febe4c0f23a0f6059c
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DTexture9Stub::UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
