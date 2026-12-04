// OpenDX DRI stub generator SHA-256: 1f4bcf71171b06db0c270fef4d42762260330ca8fa1a7ba015412d5788030f11
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
