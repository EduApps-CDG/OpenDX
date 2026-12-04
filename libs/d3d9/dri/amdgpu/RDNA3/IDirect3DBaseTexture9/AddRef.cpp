// OpenDX DRI stub generator SHA-256: 3bc199cce63777b4b24f2b561080bda88de3662425ea50fefdb6980544e8aa3e
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
