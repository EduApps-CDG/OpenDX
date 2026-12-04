// OpenDX DRI stub generator SHA-256: 8cd77c45c695bfa4d1e3f749ba12781c5fdb8bea3441e69d78f3dbf39c14e868
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
