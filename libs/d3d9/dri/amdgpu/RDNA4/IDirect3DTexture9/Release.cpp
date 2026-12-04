// OpenDX DRI stub generator SHA-256: fb681620457c1e809562149e75dff1ee4170eaff96f9afa02d5a059998cd8653
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
