// OpenDX DRI stub generator SHA-256: f6b232fb383f2589b392486755862c17c8f05d5913af68f7506fd3d31d15ec1a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
