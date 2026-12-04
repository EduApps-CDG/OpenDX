// OpenDX DRI stub generator SHA-256: 8b5d13e80d563498e23eda6f392c14a5f13bdc11c90e4b4bca65dae22d22c45a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
