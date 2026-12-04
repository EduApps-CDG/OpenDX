// OpenDX DRI stub generator SHA-256: 5688bfd26c41349e68116d4c3d68be2ff6d65e436e857ca56daea8f258e63294
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
