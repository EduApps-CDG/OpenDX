// OpenDX DRI stub generator SHA-256: 0f10912cf0dd04f5a0d181544aa8190ddc0ccbac25cd7fb30e411cc0f3d90ab9
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
