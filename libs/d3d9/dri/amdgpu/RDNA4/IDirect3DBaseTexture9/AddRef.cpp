// OpenDX DRI stub generator SHA-256: 9cfa9aa040f36bb2bdf5ea71214b0c3f3700bcb00afb12392e7662353a18228a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
